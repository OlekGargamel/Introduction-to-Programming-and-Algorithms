// Лабораторная работа №10. Базовый уровень. Вариант 7
// Поменять знак переменной на противоположный

#include <iostream>
#include <limits>

using namespace std;

// Функция смены знака
void negate(int& value) {
	value = -value;
}

int main() {
	setlocale(LC_ALL, "Russian");

	// Объявление переменной
	int number = 0;

	cout << "Введите целое число: ";
	cin >> number;
	
	while (cin.fail()) {// Цикл с проверкой на корректный ввод
		cout << "Ошибка ввода! Введите целое число: "; //Предупреждение об ошибке
		cin.clear(); //Сброс флага ошибки
		cin.ignore(numeric_limits<streamsize>::max(), '\n'); //Выбрасываем содержание из буфера
		cin >> number;
	}

	// Вывод результата
	cout << "=============================" << endl;
	cout << "Исходное число: " << number << endl;
	negate(number); // Передаем по ссылке
	cout << "Число после смены знака: " << number << endl;

	return 0; // Успешное завершение
}
