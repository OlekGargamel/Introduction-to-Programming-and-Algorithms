// Лабораторная работа №12. Повышенный уровень. Вариант 7
// Динамический массив функций

#include <iostream>
#include <limits>

using namespace std;

// Функции для математических операций
double add(double a, double b) {
	return a + b;
}

double subtract(double a, double b) {
	return a - b;
}

double multiply(double a, double b) {
	return a * b;
}

double divide(double a, double b) {
	if (b == 0) {
		cout << "Ошибка: деление на ноль!" << endl;
		return 0;
	}
	return a / b;
}

int main() {
	setlocale(LC_ALL, "Russian");

	// Создаем указатель на функцию
	typedef double (*MathFunc)(double, double);

	// Выделение динамической памяти под массив из 4 указателей на функции
	MathFunc* funcs = new MathFunc[4];

	// Заполняем массив адресами наших функций
	funcs[0] = add;
	funcs[1] = subtract;
	funcs[2] = multiply;
	funcs[3] = divide;

	int choice;
	double num1, num2;

	do {
		cout << "\n===== МЕНЮ КАЛЬКУЛЯТОРА =====" << endl;
		cout << "1. Сложение" << endl;
		cout << "2. Вычитание" << endl;
		cout << "3. Умножение" << endl;
		cout << "4. Деление" << endl;
		cout << "0. Выход" << endl;
		cout << "Выберите операцию: ";
		cin >> choice;

		while (cin.fail() || choice < 0 || choice > 4) {  //Цикл с проверкой на корректный ввод
			cout << "Ошибка! Введите число от 0 до 4: ";  //Предупреждение об ошибке
			cin.clear(); //Сброс флага ошибки
			cin.ignore(numeric_limits<streamsize>::max(), '\n'); //Выбрасываем содержание из буфера
			cin >> choice;
		}

		if (choice >= 1 && choice <= 4) {
			cout << "Введите первое число: ";
			cin >> num1;

			while (cin.fail()) {  //Цикл с проверкой на корректный ввод
				cout << "Ошибка! Введите число: ";  //Предупреждение об ошибке
				cin.clear(); //Сброс флага ошибки
				cin.ignore(numeric_limits<streamsize>::max(), '\n'); //Выбрасываем содержание из буфера
				cin >> num1;
			}

			cout << "Введите второе число: ";
			cin >> num2;

			while (cin.fail()) {  //Цикл с проверкой на корректный ввод
				cout << "Ошибка! Введите число: ";  //Предупреждение об ошибке
				cin.clear(); //Сброс флага ошибки
				cin.ignore(numeric_limits<streamsize>::max(), '\n'); //Выбрасываем содержание из буфера
				cin >> num2;
			}

			// Вызов функции через указатель
			double result = funcs[choice - 1](num1, num2);

			// Вывод результата
			cout << "Результат: " << result << endl;
		}

	} while (choice != 0);

	// Освобождение памяти
	delete[] funcs;
	funcs = nullptr;

	return 0; // Успешное завершение
}
