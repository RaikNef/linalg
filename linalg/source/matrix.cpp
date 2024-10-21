#pragma once
#include <matrix.h>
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
linalg::Matrix::Matrix(Matrix&& v) noexcept {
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

bool comparison(const linalg::Matrix& v1, const linalg::Matrix& v2) {
	return ((v1.columns() == v2.columns())&& (v1.rows() == v2.rows()));
}

// Методы	
void linalg::Matrix::reshape(size_t rows, size_t columns) {
	if (rows * columns == m_rows * m_columns){
				m_rows = rows;
				m_columns = columns;
			}
	else {throw "Wrong sizes";}//Вызов исключения
}

static size_t maxLength_func(const linalg::Matrix& m, size_t i) {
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
	if (right.rows() * right.columns() == 0) {
		left << "_";
		return left;
	}
	std::stringstream sout;
	size_t maxlength = 0;
	for (size_t i = 0; i < right.rows(); ++i) {
		left << '|';
		for (size_t j = 0; j < right.columns(); ++j) {
			maxlength = maxLength_func(right, j);
			left << std::setw(maxlength + static_cast<unsigned long long>(1) * (j > 0)) << right(i, j);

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
linalg::Matrix& linalg::Matrix::operator=(Matrix&& v) noexcept {
	std::swap(m_ptr, v.m_ptr);
	std::swap(m_rows, v.m_rows);
	std::swap(m_columns, v.m_columns);
	return *this;
}
bool linalg::Matrix::operator==(const Matrix& v)
{
	if (!(comparison(*this, v))) { return false; }
	for (size_t i = 0; i < m_rows * m_columns; ++i) {
		if (memcmp((m_ptr + i), (v.m_ptr + i), sizeof(m_ptr))) { return false; }
	}
	return true;
}

linalg::Matrix& linalg::Matrix::operator+=(const Matrix& v) {
	if (!(comparison(*this, v))){ throw("Wrong size"); }
	for (size_t i = 0; i < m_rows * m_columns; ++i) {
		m_ptr[i] = m_ptr[i] + v[i];
	}
	return *this;
}
linalg::Matrix& linalg::Matrix::operator-=(const Matrix& v) {
	if (!(comparison(*this, v))){ throw("Wrong size"); }
	for (size_t i = 0; i < m_rows * m_columns; ++i) {
		m_ptr[i] = m_ptr[i] - v[i];
	}
	return *this;
}
linalg::Matrix& linalg::Matrix::operator*=(const Matrix& v) {
	if (m_columns != v.rows()) { throw("Wrong format"); }
	linalg::Matrix res = (*this);
	m_columns = v.columns();
	delete[] m_ptr;
	m_ptr = new double[m_rows * m_columns];
	for (size_t i = 0; i < m_rows * m_columns; ++i) { m_ptr[i] = 0; }
	for (size_t i = 0; i < m_rows; ++i) {
		for (size_t j = 0; j < m_columns; ++j) {
			for (size_t k = 0; k < res.columns(); ++k) {
				(*this)(i, j) = res[i * res.columns() + k] * v(k, j) + (*this)(i, j);
			}
		}
	}
	return *this;
}
linalg::Matrix& linalg::Matrix::operator*=(const double n) {
	for (size_t i = 0; i < m_rows * m_columns; ++i) { m_ptr[i] *= n; }
	return (*this);
}

linalg::Matrix linalg::Matrix::operator+(const Matrix& v) {
	if (!(comparison(*this, v))) { throw("Wrong size"); }
	linalg::Matrix res(v.rows(), v.columns());
	for (size_t i = 0; i < v.columns() * v.rows(); ++i) {
		res[i] = (*this)[i] + v[i];
	}
	return res;
}
linalg::Matrix linalg::Matrix::operator-(const Matrix& v) {
	if (!(comparison(*this, v))) { throw("Wrong size"); }
	linalg::Matrix res(v.rows(), v.columns());
	for (size_t i = 0; i < v.columns() * v.rows(); ++i) {
		res[i] = (*this)[i] - v[i];
	}
	return res;
}
linalg::Matrix linalg::Matrix::operator*(const Matrix& v) {
	if (m_columns  != v.rows()) { throw("Wrong format"); }
	linalg::Matrix res(m_rows, v.columns());
	for (size_t i = 0; i < res.rows() * res.columns(); ++i) { res[i] = 0; }
	for (size_t i = 0; i < res.rows(); ++i) {
		for (size_t j = 0; j < res.columns(); ++j) {
			for (size_t k = 0; k < m_columns; ++k) {
				res(i, j) = m_ptr[i * m_columns + k] * v(k, j) + res(i, j);
				
			}
		}
	}
	return res;
}
linalg::Matrix linalg::Matrix::operator*(const double n){
	linalg::Matrix res = (*this);
	for (size_t i = 0; i < m_rows * m_columns; ++i) {
		res[i] = res[i] * n;
	}
	return res;
}
linalg::Matrix linalg::Matrix::operator/(const double n) {
	linalg::Matrix res = (*this);
	for (size_t i = 0; i < m_rows * m_columns; ++i) {
		res[i] = res[i] / n;
	}
	return res;
}
linalg::Matrix linalg::operator*(double n, const Matrix& v){
	linalg::Matrix res = v;
	for (size_t i = 0; i < res.rows() * res.columns(); ++i) { res[i] = res[i] * n; }
	return res;
}

bool Matrix_is_square(const linalg::Matrix& v) { return v.columns() == v.rows(); }
double linalg::Matrix::norm() {	return sqrtl(trace());}
double linalg::Matrix::trace() {
	if (!(Matrix_is_square)) { throw("Matrix isn't square"); }
	double sum = 0;
	for (size_t i = 0; i < m_rows * m_columns; ++i) {
		sum += m_ptr[i] * m_ptr[i];
	}
	return sum;
}
linalg::Matrix linalg::Matrix::minor(size_t r, size_t c) const {
	linalg::Matrix minor(m_rows - 1, m_columns - 1);
	size_t left = 0;
	size_t right = 0;
	for (size_t i = 0; i < m_rows; ++i) {
		for (size_t j = 0; j < m_rows; ++j) {
			if (i != r && j != c) {
				if (i > r) { left = i - 1; }
				else { left = i; }
				if (j > c) { right = j - 1; }
				else { right = j; }
				minor(left, right) = m_ptr[i * m_columns + j];
			}
		}
	}
	return minor;
}
double linalg::Matrix::det() const {
	if (!(Matrix_is_square)) { throw("Matrix isn't square"); }
	double sum = 0;
	if (m_rows == 1) { return m_ptr[0]; }
	for (size_t i = 0; i < m_columns; ++i) {
		sum += pow(-1, i) * m_ptr[i] * ((*this).minor(0, i)).det();
	}
	return sum;
}

linalg::Matrix linalg::concatenate(const Matrix& l, const Matrix& r){
	if (l.rows() != r.rows()) { throw("Error: Differenst rows count."); }
	linalg::Matrix result(l.rows(), (l.columns() + r.columns()));
	for (size_t i = 0; i < result.rows(); ++i) {
		for (size_t j = 0; j < l.columns(); ++j) {
			result(i, j) = l(i, j);
		}
		for (size_t j = l.columns(); j < result.columns(); ++j) {
			result(i, j) = r(i, j - l.columns());
		}
	}
	return result;
}

linalg::Matrix linalg::transpose(const Matrix& m){
	linalg::Matrix result(m.columns(), m.rows());
	for (size_t i = 0; i < m.rows(); ++i) {
		for (size_t j = 0; j < m.columns(); ++j) { result(j, i) = m(i, j); }
	}
	return result;
}

linalg::Matrix linalg::Adjugate_matrix(const Matrix& m){
	if (!(Matrix_is_square)) { throw("Matrix isn't square"); }
	linalg::Matrix result(m.rows(), m.columns());
	linalg::Matrix trans = transpose(m);
	for (size_t i = 0; i < m.rows(); ++i) {
		for (size_t j = 0; j < m.columns(); ++j) { result(i,j) = pow(-1, i + j) * trans.minor(i, j).det();
		}
	}
	return result;
}

linalg::Matrix linalg::invert(const Matrix& m){ 
	if (!(Matrix_is_square)) { throw("Matrix isn't square"); }
	linalg::Matrix Adj = Adjugate_matrix(m);
	linalg::Matrix result(m.rows(), m.columns());
	result = Adj / (m.det());
	return result;
}

linalg::Matrix linalg::power(const Matrix& m, int n) {
	linalg::Matrix result = m;
	for (int i = 0; i < n - 1; ++i) {
		result *= m;
	}
	return result;
}