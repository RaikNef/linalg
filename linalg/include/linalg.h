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
		Matrix() {}
		Matrix(size_t rows);
		Matrix(size_t rows, size_t columns);
		Matrix(const Matrix& v);
		Matrix(Matrix&& v2);
		Matrix(std::initializer_list<double> array);
		Matrix(std::initializer_list<std::initializer_list<double>> array);
		~Matrix() { delete[] m_ptr; }


		Matrix& operator=(const Matrix& v);
		Matrix& operator=(Matrix&& v);
		double& operator[](size_t i) { return m_ptr[i]; }
		const double& operator[](size_t i) const { return m_ptr[i]; }
		double& operator()(size_t i, size_t j) { return m_ptr[i * m_columns + j]; }
		const double& operator()(size_t i, size_t j) const { return m_ptr[i * m_columns + j]; }
		

		//Matrix& operator+(const Matrix& v);

		size_t  rows() const { return m_rows; }
		size_t columns() const { return m_columns; }
		bool empty() { return (m_rows != 0); }
		void reshape(size_t rows, size_t columns);
	};
	std::ostream& operator<<(std::ostream& left, const Matrix& right);
}