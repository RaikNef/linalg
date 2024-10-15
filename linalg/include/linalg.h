#pragma once
#include <cstddef>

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
		~Matrix() { delete[] m_ptr; }
		void rows();
		void columns();
		bool empty() { return (m_rows != 0); }
		void reshape(size_t rows, size_t columns);
		void print() const;
	};
}