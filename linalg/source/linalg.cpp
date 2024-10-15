#pragma once
#include <iostream>
#include <linalg.h>
#include <utility>


//linalg::Matrix::Matrix(size_t rows) {
//	double** m_ptr{ new double* [rows]{} };
//	m_rows = rows;
//}
//linalg::Matrix::Matrix(size_t rows, size_t columns) {
//	double** m_ptr{ new double* [rows]{} };
//	for (size_t i = 0; i < columns; i++)
//	{
//		m_ptr[i] = new double[columns]{};
//	}
//	m_rows = rows;
//	m_columns = columns;
//}



// Конструкторы
linalg::Matrix::Matrix(size_t rows) {
	m_ptr = new double[rows];
	m_rows = rows;
	m_columns = 1;
}

linalg::Matrix::Matrix(size_t rows, size_t columns) {
	m_ptr = new double[rows * columns];
	m_rows = rows;
	m_columns = columns;
}

linalg::Matrix::Matrix(const Matrix& v) {
	m_ptr = new double[v.m_rows * v.m_columns];
	m_rows = v.m_rows;
	m_columns = v.m_columns;
	for (size_t i = 0; i < m_rows * m_columns; ++i) {
		m_ptr[i] = v.m_ptr[i];
	}
}
linalg::Matrix::Matrix(Matrix&& v) {
	std::swap(m_ptr, v.m_ptr);
	std::swap(m_rows, v.m_rows);
	std::swap(m_columns, v.m_columns);
}


// Методы
void linalg::Matrix::rows() {
	std::cout << "Rows count:" << m_rows;
}
void linalg::Matrix::columns() {std::cout << "Columns count:" << m_columns;}
//void transformation(unsigned rows, unsigned columns) {  //Функция трансформации матрицы
		//	unsigned numbers[rows * columns]{}
		//	for (unsigned i = 0; i < m_rows; i++) {
		//		for (unsigned j = 0; j < m_columns; i++) {
		//			numbers[i] = m_ptr[i][j]
		//		}
		//	}
		//}
void linalg::Matrix::reshape(size_t rows, size_t columns) {
			if (rows * columns == m_rows * m_columns)
			{
				m_rows = rows;
				m_columns = columns;
			}
			else {} //Вызов исключения
		}
void linalg::Matrix::print() const {
	/*for (size_t i{}; i < m_rows; i++)
	{
		for (size_t j{}; j < m_columns; j++) {
			std::cout << m_ptr[i][j];
		}
	}*/
	for (size_t i = 0; i < m_rows; ++i){
		for (size_t j = 0; j < m_columns; j++) {
			std::cout << m_ptr[i * m_columns + j] << '\t';
		}
		std::cout << "\n";
	}
}