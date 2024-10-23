#include <matrix.h>
#include <iostream>

int main() {
	std::cout << "CONSTRUCTION:\n";
	linalg::Matrix v(2);
	linalg::Matrix v2(2, 3);
	std::cout << "\nREASHAPE:\n";
	std::cout << v2;
	v2.reshape(2, 3);
	std::cout << "\n\n\n";
	std::cout << v2;
	std::cout << "\n\nMOVE:\n";
	linalg::Matrix v3 = std::move(v2);
	std::cout << "\n\n\n";
	std::cout << v3;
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
	std::cout << m5;
	std::cout << "\n 1 row and 6 columns: \n";
	std::cout << m6;
	std::cout << "\n 6 rows and 1 columns \n";
	std::cout << m7;
	std::cout << "\n 6 rows and 1 columns: \n";
	std::cout << m8;


	std::cout << "\n\COPY =:\n";
	linalg::Matrix m9 = m5; // Копирующее присваивание
	std::cout << m5;
	std::cout << "\n -------> \n\n";
	std::cout << m9;
	std::cout << "\MOVE =:\n";
	linalg::Matrix m10 = linalg::Matrix{ {1, 2, 3}, {4, 5, 6} }; // Перемещающее присваивание
	std::cout << m10;

	// Оператор вызова функции
	std::cout << "\n\OPERATOR():\n";
	linalg::Matrix m = { {1.0, 2.0, 3.0}, {4.0, 5.0, 6.0} };
	std::cout << m;
	double val = m(0, 2); // => 3.0 т.к. это 1-ая строка, 3-ий элемент
	std::cout << '\n' << val << "\n\n";
	m(0, 2) = 7.0; // теперь 1-ая строка, 3-ий элемент стал равен 7
	std::cout << m;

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
	std::cout << multiply_matrix;
	linalg::Matrix ms1 = { {1,1}, {1,1} };
	linalg::Matrix ms2 = { {2,2}, {2,2} };
	linalg::Matrix ms3;
	ms3 = ms1 + ms2;
	std::cout << '\n' << 'k';
	std::cout << ms3;
	std::cout << "k\nPLUS:\n";
	ms1 += ms2;
	std::cout << ms1;
	std::cout << "\nMinus:\n";
	ms3 = ms1 - ms2;
	std::cout << ms3 << "\n\n";
	ms1 -= ms2;
	std::cout << ms1;
	std::cout << "\n\n";
	ms3 = ms1 * ms2;
	std::cout << ms3 << "\n\n";
	std::cout << 3.0 * ms3 << "\n\n";
	std::cout << ms3 * 3 << "\n\n";
	linalg::Matrix ms4 = ms1;
	ms4 *= ms2;
	std::cout << ms4 << "\n\n";
	ms4 *= 3;
	ms4(1, 1) += 0.01;
	ms3(1, 1) += 0.01;
	std::cout << ms4 << "\n\n";
	ms3 *= 3;
	ms4(1, 1) += 0.02;
	std::cout << ms4 << "\n\n";
	std::cout << ms3 << "\n\n";
	std::cout << (ms3 == ms4) << '\n';
	std::cout << (ms3 != ms4) << "\n\n";

	linalg::Matrix frob_m = { {-4, -3, -2}, {-1, 0 ,1}, {2, 3, 4} };
	std::cout << frob_m << '\n';
	long double frob_n = frob_m.norm();
	std::cout << frob_n << '\n';
	linalg::Matrix deter = { {2, 1, 2}, {1, 2, 0}, {3, 4, 5} };
	//linalg::Matrix deter = { {1, 0, 0}, {0, 1, 0}, {0, 0, 1} };
	std::cout << deter << '\n';
	std::cout << "primal columns: " << deter.columns() << '\n';
	std::cout << (deter.det()) << "\n\n";
	linalg::Matrix result = linalg::concatenate(ms3, ms4);
	std::cout << "Concatination: \n" << result << "\n\n";
	linalg::Matrix trans = { {1, 2}, {3, 4}, {5,6} };
	std::cout << "Origin: \n" << trans << "\n Transpose: \n" << linalg::transpose(trans) << "\n\n";
	//linalg::Matrix inverted = { {1, 2}, {3, 4} };
	linalg::Matrix inverted = { {2, 0, 0}, {0, 2, 0}, {0, 0, 2} };
	std::cout << "Origin: \n" << inverted << "\n Inverted: \n" << linalg::invert(inverted) << "\n\n";
	std::cout << "Origin: \n" << inverted << "\n Inverted and Powered: \n" << linalg::power(linalg::invert(inverted), 4) << "\n\n";
	std::cout << "Transpose and Inverted: \n" << inverted << "\n Inverted and Transpose: \n" << linalg::invert(inverted) << "\n\n";
	linalg::Matrix n = { 1, 200, 3, 1000 };
	std::cout << n <<'\n';
	linalg::Matrix mk = inverted.minor(2, 0);
	std::cout << power(mk, 0);
	
	linalg::Matrix u1 = { 0.3 };
	u1 *= 3;
	linalg::Matrix u2 = { 0.9 };
	std::cout << "Equal: " << bool(u1 == u2);
	std::cout << linalg::power(multiply_matrix, 100000);
}