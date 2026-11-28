// Лабораторная работа №9. Базовый уровень. Вариант 7
// Вычислить площадь прямоугольника

#include <iostream>
#include <limits>

using namespace std;

// Функция подсчета площади прямоугольника
double rectangleArea(double a, double b) { 
	return a * b;
}

int main() {
	setlocale(LC_ALL, "Russian");

	// Объявление переменных
	double sideA = 0.0;
	double sideB = 0.0;
	double result = 0.0;

	// Ввод длины
	cout << "Введите длину прямоугольника: ";
	cin >> sideA;
	while (cin.fail() || sideA <= 0) {  //Цикл с проверкой на корректный ввод
		cout << "Ошибка ввода! Введите положительное число: ";  //Предупреждение об ошибке
		cin.clear(); //Сброс флага ошибки
		cin.ignore(numeric_limits<streamsize>::max(), '\n'); //Выбрасываем содержание из буфера
		cin >> sideA;
	}

	// Ввод ширины
	cout << "Введите ширину прямоугольника: ";
	cin >> sideB;
	while (cin.fail() || sideB <= 0) {  //Цикл с проверкой на корректный ввод
		cout << "Ошибка ввода! Введите положительное число: ";  //Предупреждение об ошибке
		cin.clear(); //Сброс флага ошибки
		cin.ignore(numeric_limits<streamsize>::max(), '\n'); //Выбрасываем содержание из буфера
		cin >> sideB;
	}

	// Подсчет и вывод результата
	result = rectangleArea(sideA, sideB);
	cout << "Площадь прямоугольника равна: " << result << endl;

	return 0; // Успешное завершение
}
