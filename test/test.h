namespace test {

	//  
	void test_default_constructor();
	void test_size_constructor1();
	void test_size_constructor1_bad();
	void test_size_constructor2();
	void test_size_constructor2_bad();
	void test_initializer_list_constructor_1d();
	void test_initializer_list_constructor_1d_empty();
	void test_initializer_list_constructor_2d();
	void test_initializer_list_constructor_2d_bad();
	void test_initializer_list_constructor_2d_empty();
	void test_copy_constructor();
	void test_copy_constructor_empty();
	void test_move_constructor();

	//   
	void test_reshape();
	void test_reshape_bad1();
	void test_reshape_bad2();
	void test_norm();
	void test_norm_bad();
	void test_trace();
	void test_trace_bad1();
	void test_trace_bad2();
	void test_determinant();
	void test_determinant_bad1();

	//  
	void test_operator_add_eq1();
	void test_operator_add_eq2();
	void test_operator_add1();
	void test_operator_add2();
	void test_operator_add_bad();
	void test_operator_subtract();
	void test_operator_multiply();
	void test_operator_multiply_bad();
	void test_operator_multiply_eq();
	void test_operator_multiply_eq_bad();
	void test_operator_multiply_matrix();
	void test_operator_multiply_matrix_bad();
	void test_operator_equal1();
	void test_operator_equal2();
	void test_operator_equal_bad1();
	void test_operator_equal_bad2();

	//   
	void test_concatenate();
	void test_concatenate_bad1();
	void test_concatenate_bad2();
	void test_power_pos();
	void test_power_neg();
	void test_power_zero();
	void test_power_bad();
	void test_transpose();
	void test_transpose_empty();
	void test_invert();
	void test_invert_bad1();
	void test_invert_bad2();
}