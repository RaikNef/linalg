#include <iostream>
#include <matrix.h>
#include <test.h>



void test::test_default_constructor() {
    linalg::Matrix m;
    std::cout << m << std::endl;
    std::cout << m.rows() << std::endl;
    std::cout << m.columns() << std::endl;
}

void test::test_size_constructor1() {
    try {
        linalg::Matrix m(3);
        std::cout << m << std::endl;
    }
    catch (const std::exception& e) {
        std::cerr << "Error in size constructor: " << e.what() << std::endl;
    }
}

void test::test_size_constructor1_bad() {
    try {
        linalg::Matrix m(0);
        std::cout << m << std::endl;
    }
    catch (const std::exception& e) {
        std::cerr << e.what() << std::endl;
    }
}

void test::test_size_constructor2() {
    try {
        linalg::Matrix m(3, 2);
        std::cout << m << std::endl;
    }
    catch (const std::exception& e) {
        std::cerr << e.what() << std::endl;
    }
}

void test::test_size_constructor2_bad() {
    try {
        linalg::Matrix m(5, 0);
        std::cout << m << std::endl;
    }
    catch (const std::exception& e) {
        std::cerr << e.what() << std::endl;
    }
}

void test::test_initializer_list_constructor_1d() {
    try {
        linalg::Matrix m{ 1, 2, 3 };
        std::cout << "Initializer List Constructor (1D):\n" << m << std::endl;
    }
    catch (const std::exception& e) {
        std::cerr << e.what() << std::endl;
    }
}

void test::test_initializer_list_constructor_1d_empty() {
    try {
        linalg::Matrix m{ };
        std::cout << m << std::endl;
    }
    catch (const std::exception& e) {
        std::cerr << e.what() << std::endl;
    }
}

void test::test_initializer_list_constructor_2d() {
    try {
        linalg::Matrix m{ {1, 2}, {3, 4} };
        std::cout << m << std::endl;
    }
    catch (const std::exception& e) {
        std::cerr << e.what() << std::endl;
    }
}

void test::test_initializer_list_constructor_2d_bad() {
    try {
        linalg::Matrix m{ {1, 2}, {3, 4, 5} };
        std::cout << m << std::endl;
    }
    catch (const std::exception& e) {
        std::cerr << e.what() << std::endl;
    }
}

void test::test_initializer_list_constructor_2d_empty() {
    try {
        linalg::Matrix m{ {} };
        std::cout << m << std::endl;
    }
    catch (const std::exception& e) {
        std::cerr << e.what() << std::endl;
    }
}

void test::test_copy_constructor() {
    try {
        linalg::Matrix m1{ {1, 2}, {3, 4} };
        linalg::Matrix m2 = m1;
        std::cout << m2 << std::endl;
    }
    catch (const std::exception& e) {
        std::cerr << e.what() << std::endl;
    }
}

void test::test_copy_constructor_empty() {
    try {
        linalg::Matrix m1;
        linalg::Matrix m2 = m1;
        std::cout << m2 << std::endl;
    }
    catch (const std::exception& e) {
        std::cerr << e.what() << std::endl;
    }
}

void test::test_move_constructor() {
    try {
        linalg::Matrix m1{ {1, 2}, {3, 4} };
        linalg::Matrix m2 = std::move(m1);
        std::cout << m2 << std::endl;
    }
    catch (const std::exception& e) {
        std::cerr << e.what() << std::endl;
    }
}

void test::test_reshape() {
    try {
        linalg::Matrix m{ {1, 2, 3, 4} };
        m.reshape(2, 2);
        std::cout << m << std::endl;
    }
    catch (const std::exception& e) {
        std::cerr << e.what() << std::endl;
    }
}

void test::test_reshape_bad1() {
    try {
        linalg::Matrix m{ {1, 2, 3, 4} };
        m.reshape(3, 2);
        std::cout << m << std::endl;
    }
    catch (const std::exception& e) {
        std::cerr << e.what() << std::endl;
    }
}

void test::test_reshape_bad2() {
    try {
        linalg::Matrix m;
        m.reshape(1, 0);
        std::cout << m << std::endl;
    }
    catch (const std::exception& e) {
        std::cerr << e.what() << std::endl;
    }
}

void test::test_norm() {
    try {
        linalg::Matrix m{ {3, 4} };
        std::cout << m.norm() << std::endl;
    }
    catch (const std::exception& e) {
        std::cerr << e.what() << std::endl;
    }
}

void test::test_norm_bad() {
    try {
        linalg::Matrix m;
        std::cout << m.norm() << std::endl;
    }
    catch (const std::exception& e) {
        std::cerr << e.what() << std::endl;
    }
}

void test::test_trace() {
    try {
        linalg::Matrix m{ {1, 0}, {0, 2} };
        std::cout << m.trace() << std::endl;
    }
    catch (const std::exception& e) {
        std::cerr << e.what() << std::endl;
    }
}

void test::test_trace_bad1() {
    try {
        linalg::Matrix m{ {1, 0}, {0, 2}, {1,2} };
        std::cout << m.trace() << std::endl;
    }
    catch (const std::exception& e) {
        std::cerr << e.what() << std::endl;
    }
}

void test::test_trace_bad2() {
    try {
        linalg::Matrix m;
        std::cout << m.trace() << std::endl;
    }
    catch (const std::exception& e) {
        std::cerr << e.what() << std::endl;
    }
}

void test::test_determinant() {
    try {
        linalg::Matrix m{ {1, 2, 3}, {4, 5, 6}, {7, 8, 9} };
        std::cout << m.det() << std::endl;
    }
    catch (const std::exception& e) {
        std::cerr << e.what() << std::endl;
    }
}

void test::test_determinant_bad1() {
    try {
        linalg::Matrix m{ {1, 2, 3}, {4, 5, 6}, {7, 8, 9, 10} };
        std::cout << m.det() << std::endl;
    }
    catch (const std::exception& e) {
        std::cerr << e.what() << std::endl;
    }
}




void test::test_operator_add_eq1() {
    try {
        linalg::Matrix m1{ {1, 2}, {3, 4} };
        linalg::Matrix m2{ {5, 6}, {7, 8} };
        std::cout << (m1 += m2) << std::endl;
    }
    catch (const std::exception& e) {
        std::cerr << e.what() << std::endl;
    }
}

void test::test_operator_add_eq2() {
    try {
        linalg::Matrix m1{ {1}, {2} };
        std::cout << (m1 += 2) << std::endl;
    }
    catch (const std::exception& e) {
        std::cerr << e.what() << std::endl;
    }
}

void test::test_operator_add1() {
    try {
        linalg::Matrix m1{ {1}, {2} };
        std::cout << (m1 + 2) << std::endl;
    }
    catch (const std::exception& e) {
        std::cerr << e.what() << std::endl;
    }
}

void test::test_operator_add2() {
    try {
        linalg::Matrix m1{ {1}, {2} };
        std::cout << (m1 + 2) << std::endl;
    }
    catch (const std::exception& e) {
        std::cerr << e.what() << std::endl;
    }
}

void test::test_operator_add_bad() {
    try {
        linalg::Matrix m1{ {1, 2, 3}, {4, 5, 6} };
        linalg::Matrix m2{ {5, 6}, {7, 8} };
        std::cout << (m1 + m2) << std::endl;
    }
    catch (const std::exception& e) {
        std::cerr << e.what() << std::endl;
    }
}


void test::test_operator_subtract() {
    try {
        linalg::Matrix m1{ {5, 6}, {7, 8} };
        linalg::Matrix m2{ {1, 2}, {3, 4} };
        std::cout << m1 - m2 << std::endl;
    }
    catch (const std::exception& e) {
        std::cerr << e.what() << std::endl;
    }
}

void test::test_operator_multiply() {
    try {
        linalg::Matrix m{ {1, 2}, {3, 4} };
        std::cout << (m * 4.0) << std::endl;
        std::cout << (4.0 * m) << std::endl;
    }
    catch (const std::exception& e) {
        std::cerr << e.what() << std::endl;
    }
}

void test::test_operator_multiply_bad() {
    try {
        linalg::Matrix m;
        std::cout << (m * 3.0) << std::endl;
        std::cout << (3.0 * m) << std::endl;
    }
    catch (const std::exception& e) {
        std::cerr << e.what() << std::endl;
    }
}

void test::test_operator_multiply_eq() {
    try {
        linalg::Matrix m{ {1, 2}, {3, 4} };
        std::cout << (m *= 4.0) << std::endl;
    }
    catch (const std::exception& e) {
        std::cerr << e.what() << std::endl;
    }
}

void test::test_operator_multiply_eq_bad() {
    try {
        linalg::Matrix m;
        std::cout << (m *= 4.0) << std::endl;
    }
    catch (const std::exception& e) {
        std::cerr << e.what() << std::endl;
    }
}

void test::test_operator_multiply_matrix() {
    try {
        linalg::Matrix m1{ {1, 2}, {3, 4} };
        linalg::Matrix m2{ {2, 0}, {1, 2} };
        std::cout << m1 * m2 << std::endl;
    }
    catch (const std::exception& e) {
        std::cerr << e.what() << std::endl;
    }
}

void test::test_operator_multiply_matrix_bad() {
    try {
        linalg::Matrix m1{ {1, 2}, {3, 4}, };
        linalg::Matrix m2{ {2, 0}, {1, 2}, {3, 4} };
        std::cout << m1 * m2 << std::endl;
    }
    catch (const std::exception& e) {
        std::cerr << e.what() << std::endl;
    }
}

void test::test_operator_equal1() {
    try {
        linalg::Matrix m1{ {1, 2}, {3, 4}, };
        std::cout << (m1 == m1) << std::endl;
    }
    catch (const std::exception& e) {
        std::cerr << e.what() << std::endl;
    }
}

void test::test_operator_equal2() {
    try {
        linalg::Matrix m1{ {1, 2}, {3, 4}, };
        linalg::Matrix m2{ {1, 2}, {3, 4}, };
        std::cout << (m1 == m2) << std::endl;
    }
    catch (const std::exception& e) {
        std::cerr << e.what() << std::endl;
    }
}

void test::test_operator_equal_bad1() {
    try {
        linalg::Matrix m1{ {1, 2}, {5, 4}, };
        linalg::Matrix m2{ {1, 2}, {3, 4}, };
        std::cout << (m1 == m2) << std::endl;
    }
    catch (const std::exception& e) {
        std::cerr << e.what() << std::endl;
    }
}

void test::test_operator_equal_bad2() {
    try {
        linalg::Matrix m1;
        linalg::Matrix m2{ {1, 2}, {3, 4}, };
        std::cout << (m1 == m2) << std::endl;
    }
    catch (const std::exception& e) {
        std::cerr << e.what() << std::endl;
    }
}


void test::test_concatenate() {
    try {
        linalg::Matrix m1{ {1, 2} };
        linalg::Matrix m2{ {3, 4} };
        std::cout << linalg::concatenate(m1, m2) << std::endl;
    }
    catch (const std::exception& e) {
        std::cerr << e.what() << std::endl;
    }
}

void test::test_concatenate_bad1() {
    try {
        linalg::Matrix m1{ {1, 2}, {3, 4} };
        linalg::Matrix m2{ {3, 4} };
        std::cout << linalg::concatenate(m1, m2) << std::endl;
    }
    catch (const std::exception& e) {
        std::cerr << e.what() << std::endl;
    }
}

void test::test_concatenate_bad2() {
    try {
        linalg::Matrix m1;
        linalg::Matrix m2;
        std::cout << linalg::concatenate(m1, m2) << std::endl;
    }
    catch (const std::exception& e) {
        std::cerr << e.what() << std::endl;
    }
}

void test::test_power_pos() {
    try {
        linalg::Matrix m{ {1, 1}, {1, 0} };
        std::cout << linalg::power(m, 3) << std::endl;
    }
    catch (const std::exception& e) {
        std::cerr << e.what() << std::endl;
    }
}

void test::test_power_neg() {
    try {
        linalg::Matrix m{ {1, 1}, {1, 0} };
        std::cout << linalg::power(m, -2) << std::endl;
        std::cout << (linalg::power(m, -2) * linalg::power(m, 2)) << std::endl;
    }
    catch (const std::exception& e) {
        std::cerr << e.what() << std::endl;
    }
}

void test::test_power_zero() {
    try {
        linalg::Matrix m{ {1, 1}, {1, 0} };
        std::cout << linalg::power(m, 0) << std::endl;
    }
    catch (const std::exception& e) {
        std::cerr << e.what() << std::endl;
    }
}

void test::test_power_bad() {
    try {
        linalg::Matrix m{ {1, 1, 2}, {1, 0, 2} };
        std::cout << linalg::power(m, -2) << std::endl;
        std::cout << (linalg::power(m, -2) * linalg::power(m, 2)) << std::endl;
    }
    catch (const std::exception& e) {
        std::cerr << e.what() << std::endl;
    }
}

void test::test_transpose() {
    try {
        linalg::Matrix m{ {1, 2}, {3, 4}, {5, 6} };
        linalg::Matrix t = linalg::transpose(m);
        std::cout << t << std::endl;
    }
    catch (const std::exception& e) {
        std::cerr << e.what() << std::endl;
    }
}

void test::test_transpose_empty() {
    try {
        linalg::Matrix m;
        linalg::Matrix t = linalg::transpose(m);
        std::cout << t << std::endl;
    }
    catch (const std::exception& e) {
        std::cerr << e.what() << std::endl;
    }
}

void test::test_invert() {
    try {
        linalg::Matrix m{ {1, 2}, {3, 4} };
        linalg::Matrix inv = linalg::invert(m);
        linalg::Matrix one = (linalg::invert(m)) * m;
        std::cout << inv << std::endl;
        std::cout << one << std::endl;
    }
    catch (const std::exception& e) {
        std::cerr << e.what() << std::endl;
    }
}

void test::test_invert_bad1() {
    try {
        linalg::Matrix m{ {1, 2}, {3, 4}, {5, 6} };
        linalg::Matrix inv = linalg::invert(m);
        linalg::Matrix one = (linalg::invert(m)) * m;
        std::cout << inv << std::endl;
        std::cout << one << std::endl;
    }
    catch (const std::exception& e) {
        std::cerr << e.what() << std::endl;
    }
}