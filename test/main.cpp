#include <linalg.h>
#include <iostream>

int main() {
	linalg::Matrix v(2);
	linalg::Matrix v2(3,2);
	v2.print();
	v2.reshape(2,3);
	std::cout << "\n\n\n";
	v2.print();
	linalg::Matrix v3 = std::move(v2);
	std::cout << "\n\n\n";
	v3.print();
	v3.empty();
	if (v3.empty()) { std::cout << "Yes"; }
	else { std::cout << "No"; }

}