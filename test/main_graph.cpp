#include <SFML/Graphics.hpp>
#include "Matrix.h" // Ваш класс матриц

linalg::Matrix upscale(const linalg::Matrix& m, int n) {
    size_t old_rows = m.rows();
    size_t old_cols = m.columns();

    // Определяем новые размеры матрицы
    size_t new_rows = old_rows * n - (n - 1); // уменьшение лишнего
    size_t new_cols = old_cols * n - (n - 1);

    linalg::Matrix large(new_rows, new_cols);

    // Основная часть: копируем исходные значения матрицы
    for (size_t i = 0; i < old_rows; ++i) {
        for (size_t j = 0; j < old_cols; ++j) {
            large(i * (n - 1), j * (n - 1)) = m(i, j); // Копируем исходные элементы
        }
    }

    // Интерполяция по строкам (горизонтальная)
    for (size_t i = 0; i < old_rows; ++i) {
        for (size_t j = 0; j < old_cols - 1; ++j) {
            double start_value = m(i, j);
            double end_value = m(i, j + 1);
            double delta = (end_value - start_value) / n;

            for (int k = 1; k < n; ++k) {
                large(i * (n - 1), j * (n - 1) + k) = start_value + delta * k;
            }
        }
    }

    // Вертикальная интерполяция
    for (size_t i = 0; i < old_rows - 1; ++i) {
        for (size_t j = 0; j < old_cols; ++j) {
            double start_value = m(i, j);
            double end_value = m(i + 1, j);
            double delta = (end_value - start_value) / n;

            for (int k = 1; k < n; ++k) {
                large(i * (n - 1) + k, j * (n - 1)) = start_value + delta * k;
            }
        }
    }

    // Интерполяция внутри блоков
    for (size_t i = 0; i < old_rows - 1; ++i) {
        for (size_t j = 0; j < old_cols - 1; ++j) {
            double top_left = m(i, j);
            double top_right = m(i, j + 1);
            double bottom_left = m(i + 1, j);
            double bottom_right = m(i + 1, j + 1);

            for (int k = 1; k < n; ++k) {
                for (int l = 1; l < n; ++l) {
                    double interp_value =
                        (1 - k / static_cast<double>(n)) * ((1 - l / static_cast<double>(n)) * top_left + (l / static_cast<double>(n)) * top_right) +
                        (k / static_cast<double>(n)) * ((1 - l / static_cast<double>(n)) * bottom_left + (l / static_cast<double>(n)) * bottom_right);
                    large(i * (n - 1) + k, j * (n - 1) + l) = interp_value;
                }
            }
        }
    }

    return large;
}


// Главная функция
int main() {
    // Создаем окно SFML
    sf::RenderWindow window(sf::VideoMode(1000, 1000), "Matrix Visualization with GPU Gradient");
    window.setFramerateLimit(30);
    // Загружаем шейдер
    sf::Shader gradientShader;
    if (!gradientShader.loadFromFile("C:/Users/rodin/Desktop/AIP/lab-1/test/gradient_shader.frag", sf::Shader::Fragment)) {
        std::cerr << "Ошибка загрузки шейдера!" << std::endl;
        return -1;
    }
    linalg::Matrix sup_m = { {1,1,1,1,1},{1,1,1,1,1},{1,1,1,1,1},{1,1,1,1,1},{1,1,1,1,1} };
    sup_m = sup_m / 100;
    // Создаем вашу матрицу и заполняем значениями
    linalg::Matrix matrix_o(5,5);
    for (size_t i = 0; i < 5; i++) {
        for (size_t j = 0; j < 5; j++) {
            matrix_o(i, j) = static_cast<double>(rand() % 100); // Заполняем случайными числами
        }
    }

    //// Увеличиваем матрицу
    //linalg::Matrix matrix = matrix_o.scale(30);
    //// Находим минимальное и максимальное значение в матрице
    //double minValue = matrix[0];
    //double maxValue = matrix[0];
    //for (size_t i = 0; i < matrix.rows() * matrix.columns(); i++) {
    //    minValue = std::min(minValue, matrix[i]);
    //    maxValue = std::max(maxValue, matrix[i]);
    //}

    //// Создаем текстуру для матрицы
    //sf::Texture matrixTexture;
    //matrixTexture.create(matrix.columns(), matrix.rows());
    //// Создаем изображение для обновления текстуры
    //sf::Image matrixImage;
    //matrixImage.create(matrix.rows(), matrix.columns());

    //// Заполняем текстуру значениями матрицы
    //for (size_t i = 0; i < matrix.rows(); i++) {
    //    for (size_t j = 0; j < matrix.columns(); j++) {
    //        sf::Uint8 intensity = static_cast<sf::Uint8>(255 * (matrix(i, j) - minValue) / (maxValue - minValue));
    //        matrixImage.setPixel(i, j, sf::Color(intensity, intensity, intensity));
    //    }
    //}

    //// Обновляем текстуру
    //matrixTexture.update(matrixImage);
    //sf::Vector2u size = matrixTexture.getSize();
    //unsigned int width = size.x;
    //unsigned int height = size.y;

    //// Вывод размеров
    //std::cout << "Width: " << width << ", Height: " << height << std::endl;

    //// Передаем текстуру и параметры в шейдер
    //gradientShader.setUniform("texture", matrixTexture);
    //gradientShader.setUniform("minVal", static_cast<float>(minValue));
    //gradientShader.setUniform("maxVal", static_cast<float>(maxValue));
    //gradientShader.setUniform("resolution", sf::Vector2f(window.getSize()));

    // Главный цикл
    while (window.isOpen()) {
        sf::Event event;
        while (window.pollEvent(event)) {
            if (event.type == sf::Event::Closed)
                window.close();
        }

        window.clear();


        matrix_o += sup_m;
        
        linalg::Matrix matrix = matrix_o.scale(30);
   
        // Находим минимальное и максимальное значение в матрице
        double minValue = matrix[0];
        double maxValue = matrix[0];
        for (size_t i = 0; i < matrix.rows() * matrix.columns(); i++) {
            minValue = std::min(minValue, matrix[i]);
            maxValue = std::max(maxValue, matrix[i]);
        }

        sf::Texture matrixTexture;
        matrixTexture.create(matrix.columns(), matrix.rows());
        sf::Image matrixImage;
        matrixImage.create(matrix.rows(), matrix.columns());

        // Заполняем текстуру значениями матрицы
        for (size_t i = 0; i < matrix.rows(); i++) {
            for (size_t j = 0; j < matrix.columns(); j++) {
                sf::Uint8 intensity = static_cast<sf::Uint8>(255 * (matrix(i, j) - minValue) / (maxValue - minValue));
                matrixImage.setPixel(i, j, sf::Color(intensity, intensity, intensity));
            }
        }

        // Обновляем текстуру
        matrixTexture.update(matrixImage);
        sf::Vector2u size = matrixTexture.getSize();

        gradientShader.setUniform("texture", matrixTexture);
        gradientShader.setUniform("maxVal", static_cast<float>(maxValue));
        gradientShader.setUniform("resolution", sf::Vector2f(window.getSize()));
        gradientShader.setUniform("minVal", static_cast<float>(minValue));

        // Рисуем прямоугольник с текстурой и применяем шейдер
        sf::RectangleShape shape(sf::Vector2f(window.getSize()));
        shape.setTexture(&matrixTexture);
        window.draw(shape, &gradientShader);

        window.display();
    }

    return 0;
}
