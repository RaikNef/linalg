#pragma once
#include <linalg.h>
#include <iomanip>
#include <sstream>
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
	m_ptr = new double[m_rows * m_columns];
	for(size_t i = 0; i < m_rows; ++i){
		for (size_t j = 0; j < m_columns; ++j) {
			*(m_ptr + i * m_columns + j) = std::data(std::data(array)[i])[j];
		}
	}
}


// Методы	
void linalg::Matrix::reshape(size_t rows, size_t columns) {
	if (rows * columns == m_rows * m_columns)
			{
				m_rows = rows;
				m_columns = columns;
			}
	else {throw "Wrong sizes";}//Вызов исключения
}

size_t maxLength_func(const linalg::Matrix& m, size_t i) {
	size_t maxlength = 0;
	std::stringstream sout;
	for (size_t j = 0; j < m.rows(); ++j) {
		sout << m[j * m.columns() + i];
		maxlength = std::max(maxlength, sout.str().size());
		sout.str("");
	}
	return maxlength;
}

std::ostream& linalg::operator<<(std::ostream& left, const linalg::Matrix& right) {
	size_t size = right.rows() * right.columns();
	if (size == 0) {
		left << "_";
		return left;
	}
	std::stringstream sout;
	size_t maxlength = 0;
	

	for (size_t i = 0; i < right.rows(); ++i) {
		left << '|';
		
		for (size_t j = 0; j < right.columns(); ++j) {
			maxlength = maxLength_func(right, j);
			left << std::setw(maxlength + 1 * (j > 0)) << right(i,j);

		}
		left << "|\n";
	}
	return left;
}

linalg::Matrix& linalg::Matrix::operator=(const Matrix& v) {
	if (v.m_rows * v.m_columns != m_rows * m_columns) {
		delete[] m_ptr;
		m_ptr = new double[v.m_rows * v.m_columns];
		m_rows = v.m_rows;
		m_columns = v.m_columns;
	}
	for (size_t i = 0; i < m_rows * m_columns; ++i) {
		m_ptr[i] = v.m_ptr[i];
	}
	return *this;
}
linalg::Matrix& linalg::Matrix::operator=(Matrix&& v) {
	std::swap(m_ptr, v.m_ptr);
	std::swap(m_rows, v.m_rows);
	std::swap(m_columns, v.m_columns);
	return *this;
}