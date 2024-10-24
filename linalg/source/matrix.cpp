#pragma once
#include <matrix.h>
#include <iomanip>
#include <sstream>
#include <utility>


// Конструкторы
linalg::Matrix::Matrix(size_t rows) {
	if (rows == 0){
		m_ptr = nullptr;
		size_t m_rows = 0;
		size_t m_columns = 0;
	}
	else {
		m_ptr = new double[rows] {};
		m_rows = rows;
		m_columns = 1;
	}
}
linalg::Matrix::Matrix(size_t rows, size_t columns) {
	if ((rows == 0) || (columns == 0)) {
		m_ptr = nullptr;
		size_t m_rows = 0;
		size_t m_columns = 0;
	}
	else {
		m_ptr = new double[rows * columns] {};
		m_rows = rows;
		m_columns = columns;
	}
}

linalg::Matrix::Matrix(const Matrix& v) {
	m_ptr = new double[v.m_rows * v.m_columns] {};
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
	v.m_ptr = nullptr;
	v.m_rows = 0;
	v.m_columns = 0;

}

linalg::Matrix::Matrix(std::initializer_list<double> array) {
	if (std::size(array) == 0) {
		double* m_ptr = nullptr;
		size_t m_rows = 0;
		size_t m_columns = 0;
	}
	else {
		m_rows = std::size(array);
		m_columns = 1;
		m_ptr = new double[m_rows] {};
		for (size_t i = 0; i < m_rows; ++i) {
			m_ptr[i] = std::data(array)[i];
		}
	}
}

linalg::Matrix::Matrix(std::initializer_list<std::initializer_list<double>> array) {
	if (std::size(array) == 0) {
		double* m_ptr = nullptr;
		size_t m_rows = 0;
		size_t m_columns = 0;
	}
	else {
		m_rows = std::size(array);
		if (array.size() > 0) {
			m_columns = std::size(*array.begin());
		}
		else {
			m_columns = 0;
		}
		m_ptr = new double[m_rows * m_columns] {};
		for (size_t i = 0; i < m_rows; ++i) {
			if (std::size(std::data(array)[i]) != m_columns) {
				throw std::runtime_error("Wrong size"); }
			for (size_t j = 0; j < m_columns; ++j) {
				*(m_ptr + i * m_columns + j) = std::data(std::data(array)[i])[j];
			}
		}
	}
}

bool comparison(const linalg::Matrix& v1, const linalg::Matrix& v2) {
	return ((v1.columns() == v2.columns())&& (v1.rows() == v2.rows()));
}

// Методы	
void linalg::Matrix::reshape(size_t rows, size_t columns) {
	if (rows * columns != m_rows * m_columns) { throw std::runtime_error("Different numbers of elements."); }//Вызов исключения
	if ((rows == 0 && columns != 0) || (rows != 0 && columns == 0)) { throw std::runtime_error("Different numbers of elements."); }
	m_rows = rows;
	m_columns = columns;
}

static size_t max_length_1(const linalg::Matrix& mat) {
	size_t max_number = 0;
	std::stringstream sout;
	for (size_t i = 0; i < mat.rows(); ++i) {
		sout << mat(i, 0);
		size_t length = sout.str().size();
		if (max_number < length) {
			max_number = length;
		}
		sout.str("");
	}
	return max_number;
}

static size_t maxLength_func(const linalg::Matrix& m) {
	size_t maxlength = 0;
	std::stringstream sout;
	for (size_t j = 0; j < m.rows(); ++j) {

		for (size_t i = 1; i < m.columns(); ++i)
		{
			sout << m(j, i);
			maxlength = std::max(maxlength, sout.str().size());
			sout.str("");
		}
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
	int q = 0;
	maxlength = maxLength_func(right);
	size_t maxlength1 = max_length_1(right);
	/*for (size_t i = 0; i < right.columns(); ++i)
	{
		sout << right(0, i);
		if (right(0, i) < 0) q = 1;
		maxlength1 = std::max(maxlength1, sout.str().size());
		sout.str("");
	}*/
	maxlength1 -= q;
	for (size_t i = 0; i < right.rows(); ++i) {
		left << '|';
		for (size_t j = 0; j < right.columns(); ++j) {
			left << std::setw(((j != 0) ? maxlength : maxlength1) + static_cast<unsigned long long>(1) * (j > 0)) << right(i, j);

		}
		left << "|\n";
	}
	return left;
}

linalg::Matrix& linalg::Matrix::operator=(const Matrix& v) {
	if (this == &v) { return *this; }
	if (m_rows * m_columns == v.rows() * v.columns()) {
		for (size_t i = 0; i < m_rows * m_columns; ++i) { m_ptr[i] = v[i]; }
		m_rows = v.rows();
		m_columns = v.columns();
		return *this;
	}
	Matrix tmp(v);
	std::swap(m_ptr, tmp.m_ptr);
	std::swap(m_rows, tmp.m_rows);
	std::swap(m_columns, tmp.m_columns);
	return *this;
}
linalg::Matrix& linalg::Matrix::operator=(Matrix&& v) noexcept {
	std::swap(m_ptr, v.m_ptr);
	std::swap(m_rows, v.m_rows);
	std::swap(m_columns, v.m_columns);
	return *this;
}

bool double_equal(double a, double b, double epsilon = 1e-9) {
	return std::fabs(a - b) < epsilon;
}


linalg::Matrix& linalg::Matrix::operator+=(const Matrix& v) {
	if (!(comparison(*this, v))){ throw std::runtime_error("Wrong size"); }
	for (size_t i = 0; i < m_rows * m_columns; ++i) {
		m_ptr[i] = m_ptr[i] + v[i];
	}
	return *this;
}
linalg::Matrix& linalg::Matrix::operator-=(const Matrix& v) {
	if (!(comparison(*this, v))){ throw std::runtime_error("Wrong size"); }
	for (size_t i = 0; i < m_rows * m_columns; ++i) {
		m_ptr[i] = m_ptr[i] - v[i];
	}
	return *this;
}
linalg::Matrix& linalg::Matrix::operator*=(const Matrix& v) {
	if (m_columns != v.rows()) { throw std::runtime_error("Wrong format"); }
	linalg::Matrix res(*this);
	m_columns = v.columns();
	delete[] m_ptr;
	m_ptr = new double[m_rows * m_columns] {};
	std::fill(m_ptr, m_ptr + m_rows * m_columns, 0);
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
	if(empty()) { throw std::runtime_error("Matrix is empty"); }
	for (size_t i = 0; i < m_rows * m_columns; ++i) { m_ptr[i] *= n; }
	return (*this);
}


linalg::Matrix linalg::operator*(double n, const Matrix& v){
	if (v.empty()) { throw std::runtime_error("Matrix is empty"); }
	linalg::Matrix res = v;
	for (size_t i = 0; i < res.rows() * res.columns(); ++i) { res[i] = res[i] * n; }
	return res;
}

bool Matrix_is_square(const linalg::Matrix& v) { return v.columns() == v.rows(); }
double linalg::Matrix::norm() {
	if (!(Matrix_is_square(*this))) { throw std::runtime_error("Matrix isn't square"); }
	if (empty()) { throw std::runtime_error("Matrix is empty"); }
	double sum = 0;
	double elem = 0;
	for (size_t i = 0; i < m_rows * m_columns; ++i) {
		elem = m_ptr[i];
		elem *= m_ptr[i];
		sum += elem;
	}
	double res = pow(sum, 0.5);
	return res;
}
double linalg::Matrix::trace() {
	if (!(Matrix_is_square(*this))) { throw std::runtime_error("Matrix isn't square"); }
	if (empty()) { throw std::runtime_error("Matrix is empty"); }
	double sum = 0;
	for (size_t i = 0; i < m_rows; ++i) {
		sum += (*this)(i,i);
	}
	return sum;
}
linalg::Matrix linalg::Matrix::minor(size_t r, size_t c) const {
	Matrix minor(m_rows - 1, m_columns - 1);
	size_t left = 0, right = 0;
	for (size_t i = 0; i < m_rows; ++i) {
		for (size_t j = 0; j < m_rows; ++j) {
			if (i != r && j != c) {
				left = i - (i > r);
				right = j - (j > c);
				minor(left, right) = m_ptr[i * m_columns + j];
			}
		}
	}
	return minor;
}
double linalg::Matrix::det() const {
	if (!Matrix_is_square(*this)) { throw std::runtime_error("Matrix isn't square"); }
	if (empty()) { throw std::runtime_error("Matrix is empty"); }
	double sum = 0;
	if (m_rows == 1) { return m_ptr[0]; }
	for (size_t i = 0; i < m_columns; ++i) {
		sum += pow(-1, i) * m_ptr[i] * ((*this).minor(0, i)).det();
	}
	return sum;
}

linalg::Matrix linalg::concatenate(const Matrix& l, const Matrix& r){
	if (l.rows() != r.rows()) { throw std::runtime_error("Error: Differenst rows count."); }
	if (l.empty()) { throw std::runtime_error("Matrix is empty"); }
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
	if (m.empty()) { throw std::runtime_error("Matrix is empty"); }
	linalg::Matrix result(m.columns(), m.rows());
	for (size_t i = 0; i < m.rows(); ++i) {
		for (size_t j = 0; j < m.columns(); ++j) { result(j, i) = m(i, j); }
	}
	return result;
}

linalg::Matrix linalg::Adjugate_matrix(const Matrix& m){
	if (!(Matrix_is_square)) { throw std::runtime_error("Matrix isn't square"); }
	if (m.empty()) { throw std::runtime_error("Matrix is empty"); }
	linalg::Matrix result(m.rows(), m.columns());
	linalg::Matrix trans = transpose(m);
	for (size_t i = 0; i < m.rows(); ++i) {
		for (size_t j = 0; j < m.columns(); ++j) { result(i,j) = pow(-1, i + j) * trans.minor(i, j).det();
		}
	}
	return result;
}

linalg::Matrix linalg::invert(const Matrix& m){ 
	if (!(Matrix_is_square(m))) { throw std::runtime_error("Matrix isn't square"); }
	if (m.empty()) { throw std::runtime_error("Matrix is empty"); }
	int q = 0;
	for (size_t i = 0; i < m.rows() * m.columns(); ++i) if (m[i]) {
		q = 1;
		break;
	}
	if(!q){ throw std::runtime_error("Matrix filled by zero"); }
	linalg::Matrix Adj = Adjugate_matrix(m);
	linalg::Matrix result(m.rows(), m.columns());
	if(m.det() == 0){ throw std::runtime_error("Det is 0");  }
	result = Adj / (m.det());
	return result;
}

linalg::Matrix linalg::power(const Matrix& m, int n) {
	if (!(Matrix_is_square)) { throw std::runtime_error("Matrix isn't square"); }
	if (m.empty()) { throw std::runtime_error("Matrix is empty"); }
	linalg::Matrix result = m;
	if (!n) {
		for (size_t i = 0; i < m.rows() * m.columns(); ++i) result[i] = 0;
		for (size_t i = 0; i < m.rows() * m.columns(); ++i) {
			result[result.columns() * i + i] = 1;
		}
		return result;
	}
	for (int i = 0; i < abs(n) - 1; ++i) {
		result *= m;
	}
	return (n > 0) ? result : invert(result);
}


linalg::Matrix linalg::operator+(const Matrix& v1, const Matrix& v2) {
	if (!(comparison(v1, v2))) { throw std::runtime_error("Wrong size"); }
	linalg::Matrix res = v1;
	res += v2;
	return res;
}
linalg::Matrix linalg::operator-(const Matrix& v1, const Matrix& v2) {
	if (!(comparison(v1, v2))) { throw std::runtime_error("Wrong size"); }
	linalg::Matrix res = v1;
	res -= v2;
	return res;
}
linalg::Matrix linalg::operator*(const Matrix& v1, const Matrix& v2) {
	if (v1.columns() != v2.rows()) { throw std::runtime_error("Wrong format"); }
	if (v1.empty()) { throw std::runtime_error("Matrix is empty"); }
	linalg::Matrix res(v1.rows(), v2.columns());
	for (size_t i = 0; i < res.rows() * res.columns(); ++i) { res[i] = 0; }
	for (size_t i = 0; i < res.rows(); ++i) {
		for (size_t j = 0; j < res.columns(); ++j) {
			for (size_t k = 0; k < v1.columns() ; ++k) {
				res(i, j) = v1[i * v1.columns() + k] * v2(k, j) + res(i, j);

			}
		}
	}
	return res;
}
linalg::Matrix linalg::operator*(const Matrix& v, const double n) {
	if (v.empty()) { throw std::runtime_error("Matrix is empty"); }
	linalg::Matrix res = v;
	res *=n;
	return res;
}
linalg::Matrix linalg::operator/(const Matrix& v, const double n) {
	if (v.empty()) { throw std::runtime_error("Matrix is empty"); }
	linalg::Matrix res = v;
	for (size_t i = 0; i < res.rows() * res.columns(); ++i) {
		res[i] = res[i] / n;
	}
	return res;
}






bool linalg::operator==(const Matrix& v1, const Matrix& v2)
{
	if (!(comparison(v1, v2))) { return false; }
	for (size_t i = 0; i < v1.rows() * v2.columns(); ++i) {
		if (!double_equal(v1[i], v2[i])) { return false; }
	}
	return true;
}

linalg::Matrix linalg::solve(const Matrix& m1, const Matrix& m2) {
	if ((m1.rows() != m2.rows()) || !(Matrix_is_square(m1) || m2.columns() > 1)) { throw std::runtime_error("Wrong sizes."); }
	Matrix result(m1.rows(), 1);
	result = linalg::invert(m1) * m2;
	return result;
}



linalg::Matrix linalg::Matrix::scale(double n) const {
	if (n <= 0) (throw std::runtime_error("n must be positive"));
	if (empty()) { throw std::runtime_error("Matrix is empty"); }
	n += 1;
	// Рассчитываем новый размер матрицы
	size_t new_rows = static_cast<size_t>(std::ceil(m_rows * n));
	size_t new_columns = static_cast<size_t>(std::ceil(m_columns * n));

	// Создаем новую увеличенную матрицу
	Matrix scaled(new_rows, new_columns);

	// Проходим по каждой ячейке новой матрицы
	for (size_t i = 0; i < new_rows; ++i) {
		for (size_t j = 0; j < new_columns; ++j) {

			// Определяем индекс в старой матрице как дробный
			double old_i = (i) / n;
			double old_j = (j) / n;

			// Находим индексы соседей в старой матрице
			size_t i0 = static_cast<size_t>(old_i);
			size_t j0 = static_cast<size_t>(old_j);
			size_t i1 = (i0 + 1 < m_rows) ? i0 + 1 : i0;
			size_t j1 = (j0 + 1 < m_columns) ? j0 + 1 : j0;

			// Весовые коэффициенты для интерполяции
			double t_i = old_i - i0;
			double t_j = old_j - j0;

			// Билинейная интерполяция
			double value = (1 - t_i) * (1 - t_j) * (*this)(i0, j0) +
				(1 - t_i) * t_j * (*this)(i0, j1) +
				t_i * (1 - t_j) * (*this)(i1, j0) +
				t_i * t_j * (*this)(i1, j1);

			// Записываем значение в новую матрицу
			scaled(i, j) = value;
		}
	}
	int fix_n = int(n - 1);
	Matrix res(new_rows - fix_n, new_columns - fix_n);
	for (size_t i = 0; i < res.rows(); ++i) {
		for (size_t j = 0; j < res.columns(); ++j) {
			res(i, j) = scaled(i, j);
		}
	}

	return res;
}

