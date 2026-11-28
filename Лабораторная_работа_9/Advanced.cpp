// Лабораторная работа №9. Повышенный уровень. Вариант 7
// Обработка матрицы: функции для заполнения, вывода, поиска суммы по строкам, суммы по столбцам, транспонирования.

#include <iostream>
#include <limits>

using namespace std;

const int MAX_SIZE = 10;

// Функция для заполнения матрицы
void fillMatrix(int matrix[][MAX_SIZE], int rows, int cols) {
	for (int i = 0; i < rows; i++) {
		for (int j = 0; j < cols; j++) {
			cout << "Введите элемент [" << i + 1 << "][" << j + 1 << "]: ";
			cin >> matrix[i][j];
			while (cin.fail()) {  //Цикл с проверкой на корректный ввод
				cout << "Ошибка ввода! Введите число для [" << i + 1 << "][" << j + 1 << "]: "; //Предупреждение об ошибке
				cin.clear(); //Сброс флага ошибки
				cin.ignore(numeric_limits<streamsize>::max(), '\n'); //Выбрасываем содержание из буфера
				cin >> matrix[i][j];
			}
		}
	}
}

// Функция для вывода матрицы
void printMatrix(const int matrix[][MAX_SIZE], int rows, int cols) {
	for (int i = 0; i < rows; i++) {
		for (int j = 0; j < cols; j++) {
			cout << matrix[i][j] << "\t";
		}
		cout << endl;
	}
}

// Функция поиска суммы по строкам
void sumByRows(const int matrix[][MAX_SIZE], int rows, int cols) {
	cout << "\nСумма по строкам:\n";
	for (int i = 0; i < rows; i++) {
		int sum = 0;
		for (int j = 0; j < cols; j++) {
			sum += matrix[i][j];
		}
		cout << "Строка " << i + 1 << ": " << sum << endl;
	}
}

// Функция поиска суммы по столбцам
void sumByCols(const int matrix[][MAX_SIZE], int rows, int cols) {
	cout << "\nСумма по столбцам:\n";
	for (int j = 0; j < cols; j++) {
		int sum = 0;
		for (int i = 0; i < rows; i++) {
			sum += matrix[i][j];
		}
		cout << "Столбец " << j + 1 << ": " << sum << endl;
	}
}

// Функция транспонирования
void transposeMatrix(const int source[][MAX_SIZE], int transposed[][MAX_SIZE], int rows, int cols) {
	for (int i = 0; i < rows; i++) {
		for (int j = 0; j < cols; j++) {
			transposed[j][i] = source[i][j];
		}
	}
}

int main() {
	setlocale(LC_ALL, "Russian");

	// Объявление переменных(строки и столбцы)
	int rows = 0;
	int cols = 0;

	// Ввод размеров матрицы с проверкой
	cout << "Введите количество строк (от 1 до " << MAX_SIZE << "): ";
	cin >> rows;
	while (cin.fail() || rows <= 0 || rows > MAX_SIZE) { //Цикл с проверкой на корректный ввод
		cout << "Ошибка ввода! Введите число от 1 до " << MAX_SIZE << ": "; //Предупреждение об ошибке
		cin.clear(); //Сброс флага ошибки
		cin.ignore(numeric_limits<streamsize>::max(), '\n'); //Выбрасываем содержание из буфера
		cin >> rows;
	}

	cout << "Введите количество столбцов (от 1 до " << MAX_SIZE << "): ";
	cin >> cols;
	while (cin.fail() || cols <= 0 || cols > MAX_SIZE) { //Цикл с проверкой на корректный ввод
		cout << "Ошибка ввода! Введите число от 1 до " << MAX_SIZE << ": "; //Предупреждение об ошибке
		cin.clear(); //Сброс флага ошибки
		cin.ignore(numeric_limits<streamsize>::max(), '\n'); //Выбрасываем содержание из буфера
		cin >> cols;
	}
	

	// Массивы для матриц
	int matrix[MAX_SIZE][MAX_SIZE];
	int transposedMatrix[MAX_SIZE][MAX_SIZE];
	fillMatrix(matrix, rows, cols);

	// Вывод результатов
	cout << "\nИсходная матрица:\n";
	printMatrix(matrix, rows, cols);

	sumByRows(matrix, rows, cols);
	sumByCols(matrix, rows, cols);

	transposeMatrix(matrix, transposedMatrix, rows, cols);

	cout << "\nТранспонированная матрица:\n";
	printMatrix(transposedMatrix, cols, rows);

	return 0; // Успешное завершение
}
