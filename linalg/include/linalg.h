#pragma once
#include <ostream>
#include <cstddef>
#include <iostream>
namespace linalg //Инициализация пространства имён
{
	class Matrix
	{
	private:
		double* m_ptr = nullptr;
		size_t m_rows = 0;
		size_t m_columns = 0;
	public:
		Matrix() noexcept {}
		Matrix(size_t rows);
		Matrix(size_t rows, size_t columns);
		Matrix(const Matrix& v);
		Matrix(Matrix&& v2) noexcept;
		Matrix(std::initializer_list<double> array);
		Matrix(std::initializer_list<std::initializer_list<double>> array);
		~Matrix() { delete[] m_ptr; }


		Matrix& operator=(const Matrix& v);
		Matrix& operator=(Matrix&& v) noexcept; 
		Matrix operator+(const Matrix& v);
		Matrix operator-(const Matrix& v);
		Matrix operator*(const Matrix& v);
		Matrix& operator+=(const Matrix& v);
		Matrix& operator-=(const Matrix& v);
		double& operator[](size_t i) noexcept { return m_ptr[i]; }
		const double& operator[](size_t i) const noexcept { return m_ptr[i]; }
		double& operator()(size_t i, size_t j) noexcept { return m_ptr[i * m_columns + j]; }
		const double& operator()(size_t i, size_t j) const noexcept { return m_ptr[i * m_columns + j]; }
		
		size_t  rows() const noexcept { return m_rows; }
		size_t columns() const noexcept { return m_columns; }
		bool empty() const noexcept { return (m_rows != 0); }
		void reshape(size_t rows, size_t columns);
	};
	

	std::ostream& operator<<(std::ostream& left, const Matrix& right);
}