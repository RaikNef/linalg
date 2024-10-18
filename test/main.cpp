#include <linalg.h>
#include <iostream>

int main() {
	std::cout << "CONSTRUCTION:\n";
	linalg::Matrix v(2);
	linalg::Matrix v2(2,3);
	std::cout << "\nREASHAPE:\n";
	v2.print();
	v2.reshape(2,3);
	std::cout << "\n\n\n";
	v2.print();
	std::cout << "\n\nMOVE:\n";
	linalg::Matrix v3 = std::move(v2);
	std::cout << "\n\n\n";
	v3.print();
	std::cout << "\n\nEMPTY:\n";
	v3.empty();
	if (v3.empty()) { std::cout << "No"; }
	else { std::cout << "Yes"; }
	std::cout << "\n\nINITIALAZER_LIST:\n";
	linalg::Matrix m5 = { {1, 2, 3}, {4, 5, 6} }; // 2 строки и 3 столбца
	linalg::Matrix m6 = { {1, 2, 3, 4, 5, 6} }; // 1 строка и 6 столбцов
	linalg::Matrix m7 = { 1, 2, 3, 4, 5, 6 }; // 6 строк и 1 столбец
	linalg::Matrix m8 = { {1},{2},{3},{4},{5},{6} }; // 6 строк и 1 столбец

	std::cout << "\n 2 rows and 3 columns: \n";
	m5.print();
	std::cout << "\n 1 row and 6 columns: \n";
	m6.print();
	std::cout << "\n 6 rows and 1 columns \n";
	m7.print();
	std::cout << "\n 6 rows and 1 columns: \n";
	m8.print();


	std::cout << "\n\COPY =:\n";
	linalg::Matrix m9 = m5; // Копирующее присваивание
	m5.print();
	std::cout << "\n -------> \n\n";
	m9.print();
	std::cout << "\MOVE =:\n";
	linalg::Matrix m10 = linalg::Matrix{ {1, 2, 3}, {4, 5, 6} }; // Перемещающее присваивание
	m10.print();

	// Оператор вызова функции
	std::cout << "\n\OPERATOR():\n";
	linalg::Matrix m = { {1.0, 2.0, 3.0}, {4.0, 5.0, 6.0} };
	m.print();
	double val = m(0, 2); // => 3.0 т.к. это 1-ая строка, 3-ий элемент
	std::cout << '\n' << val << "\n\n";
	m(0, 2) = 7.0; // теперь 1-ая строка, 3-ий элемент стал равен 7
	m.print();

	// ERROR
	//const linalg::Matrix с_m = { {1.0, 2.0, 3.0}, {4.0, 5.0, 6.0} };
	//double val_1 = с_m(0, 2); // => 3.0 т.к. это 1-ая строка, 3-ий элемент
	//std::cout << '\n' << val << "\n\n";
	//с_m(0, 2) = 7.0; // ОШИБКА т.к. нельзя менять константную матрицу
	std::cout << "\n\n\n";
	linalg::Matrix multiply_matrix(5, 5);
	for (size_t i = 0; i < multiply_matrix.rows(); ++i) {
		for (size_t j = 0; j < multiply_matrix.columns(); ++j) {
			multiply_matrix(i, j) = (i + 1) * (j + 1);
		}
	}
	multiply_matrix.print();
	std::cout << __cplusplus << std::endl;

}