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

}