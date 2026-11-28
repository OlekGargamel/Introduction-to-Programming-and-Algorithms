// Лабораторная работа №9. Средний уровень. Вариант 7
// Проверить, является ли число простым

#include <iostream>
#include <limits>
#include <cmath>

using namespace std;

bool isPrime(int n) {
	if (n == 1) { // Проверка на 1
		return false;
	}
	if (n == 2) { // Проверка на 2
		return true;
	}
	if (n % 2 == 0) { // Проверка на четность числа
		return false;
	}

	int limit = static_cast<int>(sqrt(n));
	for (int i = 3; i <= limit; i += 2) { // Проверка всех нечетных чисел
		if (n % i == 0) {
			return false;
		}
	}
	return true; // Делителей нет, число простое
}

int main() {
	setlocale(LC_ALL, "Russian");

	// Объявление переменных
	int number = 0;

	// Ввод длины
	cout << "Введите целое положительное число: ";
	cin >> number;
	while (cin.fail() || number <= 0) {  //Цикл с проверкой на корректный ввод
		cout << "Ошибка ввода! Введите целое положительное число: ";  //Предупреждение об ошибке
		cin.clear(); //Сброс флага ошибки
		cin.ignore(numeric_limits<streamsize>::max(), '\n'); //Выбрасываем содержание из буфера
		cin >> number;
	}

	
	// Вывод результата
	if (isPrime(number)) {
		cout << "Число " << number << " является простым!" << endl;
	}
	else {
		cout << "Число " << number << " является составным!" << endl;
	}

	return 0; // Успешное завершение
}
