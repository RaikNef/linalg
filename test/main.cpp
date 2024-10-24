#include <iostream>
#include "test.h"
#include <matrix.h>


//int main() {
//	/*int choice;
//
//	std::cout << "0. EXIT:\n";
//	std::cout << "Test:\n";
//	std::cout << "1.  test_default_constructor\n";
//	std::cout << "2.  test_size_constructor1\n";
//	std::cout << "3.  test_size_constructor1_bad\n";
//	std::cout << "4.  test_size_constructor2\n";
//	std::cout << "5.  test_size_constructor2_bad\n";
//	std::cout << "6.  test_initializer_list_constructor_1d\n";
//	std::cout << "7.  test_initializer_list_constructor_1d_empty\n";
//	std::cout << "8.  test_initializer_list_constructor_2d\n";
//	std::cout << "9.  test_initializer_list_constructor_2d_bad\n";
//	std::cout << "10. test_initializer_list_constructor_2d_empty\n";
//	std::cout << "11. test_copy_constructor\n";
//	std::cout << "12. test_copy_constructor_empty\n";
//	std::cout << "13. test_move_constructor\n";
//	std::cout << "14. test_reshape\n";
//	std::cout << "15. test_reshape_bad1\n";
//	std::cout << "16. test_reshape_bad2\n";
//	std::cout << "17. test_norm\n";
//	std::cout << "18. test_norm_bad\n";
//	std::cout << "19. test_trace\n";
//	std::cout << "20. test_trace_bad1\n";
//	std::cout << "21. test_trace_bad2\n";
//	std::cout << "22. test_determinant\n";
//	std::cout << "23. test_determinant_bad1\n";
//	std::cout << "24. test_operator_add_eq1\n";
//	std::cout << "25. test_operator_add_eq2\n";
//	std::cout << "26. test_operator_add1\n";
//	std::cout << "27. test_operator_add2\n";
//	std::cout << "28. test_operator_add_bad\n";
//	std::cout << "29. test_operator_subtract\n";
//	std::cout << "30. test_operator_multiply\n";
//	std::cout << "31. test_operator_multiply_bad\n";
//	std::cout << "32. test_operator_multiply\n";
//	std::cout << "33. test_operator_multiply_bad\n";
//	std::cout << "34. test_operator_multiply_matrix\n";
//	std::cout << "35. test_operator_multiply_matrix_bad\n";
//	std::cout << "36. test_operator_equal1\n";
//	std::cout << "37. test_operator_equal2\n";
//	std::cout << "38. test_operator_equal_bad1\n";
//	std::cout << "39. test_operator_equal_bad2\n";
//	std::cout << "40. test_concatenate\n";
//	std::cout << "41. test_concatenate_bad1\n";
//	std::cout << "42. test_concatenate_bad2\n";
//	std::cout << "43. test_power_pos\n";
//	std::cout << "44. test_power_neg\n";
//	std::cout << "45. test_power_zero\n";
//	std::cout << "46. test_power_bad\n";
//	std::cout << "47. test_transpose\n";
//	std::cout << "48. test_transpose_empty\n";
//	std::cout << "49. test_invert\n";
//	std::cout << "50. test_invert_bad1\n";
//
//
//
//	do {
//
//		std::cout << "Test number: ";
//		std::cin >> choice;
//
//		switch (choice) {
//		case 0:
//			break;
//		case 1:
//			test::test_default_constructor();
//			break;
//		case 2:
//			test::test_size_constructor1();
//			break;
//		case 3:
//			test::test_size_constructor1_bad();
//			break;
//		case 4:
//			test::test_size_constructor2();
//			break;
//		case 5:
//			test::test_size_constructor2_bad();
//			break;
//		case 6:
//			test::test_initializer_list_constructor_1d();
//			break;
//		case 7:
//			test::test_initializer_list_constructor_1d_empty();
//			break;
//		case 8:
//			test::test_initializer_list_constructor_2d();
//			break;
//		case 9:
//			test::test_initializer_list_constructor_2d_bad();
//			break;
//		case 10:
//			test::test_initializer_list_constructor_2d_empty();
//			break;
//		case 11:
//			test::test_copy_constructor();
//			break;
//		case 12:
//			test::test_copy_constructor_empty();
//			break;
//		case 13:
//			test::test_move_constructor();
//			break;
//		case 14:
//			test::test_reshape();
//			break;
//		case 15:
//			test::test_reshape_bad1();
//			break;
//		case 16:
//			test::test_reshape_bad2();
//			break;
//		case 17:
//			test::test_norm();
//			break;
//		case 18:
//			test::test_norm_bad();
//			break;
//		case 19:
//			test::test_trace();
//			break;
//		case 20:
//			test::test_trace_bad1();
//			break;
//		case 21:
//			test::test_trace_bad2();
//			break;
//		case 22:
//			test::test_determinant();
//			break;
//		case 23:
//			test::test_determinant_bad1();
//			break;
//		case 24:
//			test::test_operator_add_eq1();
//			break;
//		case 25:
//			test::test_operator_add_eq2();
//			break;
//		case 26:
//			test::test_operator_add1();
//			break;
//		case 27:
//			test::test_operator_add2();
//			break;
//		case 28:
//			test::test_operator_add_bad();
//			break;
//		case 29:
//			test::test_operator_subtract();
//			break;
//		case 30:
//			test::test_operator_multiply();
//			break;
//		case 31:
//			test::test_operator_multiply_bad();
//			break;
//		case 32:
//			test::test_operator_multiply();
//			break;
//		case 33:
//			test::test_operator_multiply_bad();
//			break;
//		case 34:
//			test::test_operator_multiply_matrix();
//			break;
//		case 35:
//			test::test_operator_multiply_matrix_bad();
//			break;
//		case 36:
//			test::test_operator_equal1();
//			break;
//		case 37:
//			test::test_operator_equal2();
//			break;
//		case 38:
//			test::test_operator_equal_bad1();
//			break;
//		case 39:
//			test::test_operator_equal_bad2();
//			break;
//		case 40:
//			test::test_concatenate();
//			break;
//		case 41:
//			test::test_concatenate_bad1();
//			break;
//		case 42:
//			test::test_concatenate_bad2();
//			break;
//		case 43:
//			test::test_power_pos();
//			break;
//		case 44:
//			test::test_power_neg();
//			break;
//		case 45:
//			test::test_power_zero();
//			break;
//		case 46:
//			test::test_power_bad();
//			break;
//		case 47:
//			test::test_transpose();
//			break;
//		case 48:
//			test::test_transpose_empty();
//			break;
//		case 49:
//			test::test_invert();
//			break;
//		case 50:
//			test::test_invert_bad1();
//			break;
//		default:
//			std::cout << "Incorrect input\n";
//			break;
//		}
//	} while (choice != 0);*/
//	linalg::Matrix m1 = { {-2, 8}, {3, -21} };
//	linalg::Matrix m2 = { 4, 3 };
//	std::cout << linalg::solve(m1, m2);
//	return 0;
//
//}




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
	std::cout << "Equal: " << bool(u1 == u2) << "\n\n\n";
	linalg::Matrix up = { {1, 2, 333, 4, 5}, {-1, 222, 33, 4, 55}, {1, 22, 3, 4, 55} };
	std::cout << up;
	linalg::Matrix p = { { 1,2,3 }, {4,5,6}, {7,8,9} };
	std::cout << linalg::invert(p);
}