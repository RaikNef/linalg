#pragma once

namespace linalg //Инициализация пространства имён
{
	class Matrix
	{
	private:
		unsigned m_rows, m_columns;
		int** m_ptr{ new int* [rows] {} };  //Создаём динамический массив массивов
		for (unsigned i{}; i < rows; i++)
		{
			m_ptr[i] = new int[columns] {}; //Выделяем память для вложенных массивов
		}
	public:
		void rows() {
			cout << "Rows count:" << m_rows;
		}
		void columns() {
			cout << "Columns count:" << m_columns;
		}
		void empty() {
			if m_ptr{
				cout << "Not empty";
			}
			else {
				cout << "Empty";
			}
		}
		void transformation(unsigned rows, unsigned columns) {  //Функция трансформации матрицы
			unsigned numbers[rows * columns]{}
			for (unsigned i = 0; i < m_rows; i++) {
				for (unsigned j = 0; j < m_columns; i++) {
					numbers[i] = m_ptr[i][j]
				}
			}

		}
		void reshape(int rows, int columns) {
			if (rows * columns = m_rows * m_columns)
			{
				m_rows = rows;
				m_columns = columns;
			}
			else{} //Вызов исключения
		}



	};
}