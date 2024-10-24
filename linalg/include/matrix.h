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
		

		

		Matrix& operator+=(const Matrix& v);
		Matrix& operator-=(const Matrix& v);
		Matrix& operator*=(const Matrix& v);
		Matrix& operator*=(const double n);

		double& operator[](size_t i) noexcept { return m_ptr[i]; }
		const double& operator[](size_t i) const noexcept { return m_ptr[i]; }
		double& operator()(size_t i, size_t j) noexcept { return m_ptr[i * m_columns + j]; }
		const double& operator()(size_t i, size_t j) const noexcept { return m_ptr[i * m_columns + j]; }
		
		size_t  rows() const noexcept { return m_rows; }
		size_t columns() const noexcept { return m_columns; }
		bool empty() const noexcept { return (m_rows == 0); }
		void reshape(size_t rows, size_t columns);

		double norm();
		double trace();
		Matrix minor(size_t r, size_t c) const;
		double det() const;



		Matrix scale(double factor) const;

		
	};
	

	std::ostream& operator<<(std::ostream& left, const Matrix& right);
	Matrix operator*(double n, const Matrix& v);
	Matrix concatenate(const Matrix& l, const Matrix& r);
	Matrix transpose(const Matrix& m);
	Matrix Adjugate_matrix(const Matrix& m);
	Matrix invert(const Matrix& m);
	Matrix power(const Matrix& m, int n);
	Matrix operator+(const Matrix& v1, const Matrix& v2);
	Matrix operator-(const Matrix& v1, const Matrix& v);
	Matrix operator*(const Matrix& v1, const Matrix& v2);
	Matrix operator*(const Matrix& v, const double n);
	Matrix operator/(const Matrix& v, const double n);
	bool operator==(const Matrix& v1, const Matrix& v2);
	inline bool operator!=(const Matrix& v1, const Matrix& v2) { return !(v1 == v2); }
	Matrix solve(const Matrix& m1, const Matrix& m2);

}