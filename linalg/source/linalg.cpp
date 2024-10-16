#pragma once
#include <linalg.h>
#include <utility>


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

linalg::Matrix::Matrix(std::initializer_list<double> array) {
	m_rows = std::size(array);
	m_columns = 1;
	m_ptr = new double[m_rows];
	for (size_t i = 0; i < m_rows; ++i) {
		m_ptr[i] = std::data(array)[i];
	}
}

linalg::Matrix::Matrix(std::initializer_list<std::initializer_list<double>> array) {
	m_rows = std::size(array);
	m_columns = std::size(std::data(array)[0]);
	std::cout << m_rows << ' ' << m_columns <<'\n';
	m_ptr = new double[m_rows * m_columns];
	for(size_t i = 0; i < m_rows; ++i){
		for (size_t j = 0; j < m_columns; ++j) {
			*(m_ptr + i * m_columns + j) = std::data(std::data(array)[i])[j];
		}
	}
}


// Методы
void linalg::Matrix::rows() {
	std::cout << "Rows count:" << m_rows;
}
void linalg::Matrix::columns() {std::cout << "Columns count:" << m_columns;}
void linalg::Matrix::reshape(size_t rows, size_t columns) {
	if (rows * columns == m_rows * m_columns)
			{
				m_rows = rows;
				m_columns = columns;
			}
	else {throw "Wrong sizes";}//Вызов исключения
}
void linalg::Matrix::print() const {
	for (size_t i = 0; i < m_rows; ++i){
		for (size_t j = 0; j < m_columns; j++) {
			std::cout << m_ptr[i * m_columns + j] << '\t';
		}
		std::cout << "\n";
	}
}