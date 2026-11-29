// Лабораторная работа №10. Повышенный уровень. Вариант 7
// Калькулятор с историей: функции для вычислений (через ссылки для возврата результата и кода ошибки), история операций - массив структур.

#include <iostream>
#include <limits>

using namespace std;

const int MAX_HISTORY = 100;

struct Operation {
	double a;
	double b;
	int op;
	double result;
};

// Функция-калькулятор
void calculate(double a, double b, int op, double& result, int& errorCode) {
	errorCode = 0; // 0 - успех

	switch (op) {
	case 1:
		result = a + b;
		break;
	case 2:
		result = a - b;
		break;
	case 3:
		result = a * b;
		break;
	case 4:
		if (b == 0.0) {
			errorCode = 1;
			result = 0;
		}
		else {
			result = a / b;
		}
		break;
	default:
		errorCode = 2;
		break;
	}
}

// Функция вывода истории
void printHistory(const Operation history[], int count) {
	cout << "\n=== История операций ===" << endl;
	if (count == 0) {
		cout << "История пуста." << endl;
		return;
	}

	for (int i = 0; i < count; i++) {
		cout << i + 1 << ". " << history[i].a;

		// Вывод знака операции
		switch (history[i].op) {
		case 1: cout << " + "; break;
		case 2: cout << " - "; break;
		case 3: cout << " * "; break;
		case 4: cout << " / "; break;
		}

		cout << history[i].b << " = " << history[i].result << endl;
	}
}

int main() {
	setlocale(LC_ALL, "Russian");

	Operation history[MAX_HISTORY];
	int count = 0;

	double num1 = 0.0;
	double num2 = 0.0;
	int operation = 0;

	while (true) {

		// Ввод первого числа
		cout << "\nВведите первое число (или 0 для выхода): ";
		cin >> num1;
		while (cin.fail()) {  //Цикл с проверкой на корректный ввод
			cout << "Ошибка ввода! Введите число: ";  //Предупреждение об ошибке
			cin.clear(); //Сброс флага ошибки
			cin.ignore(numeric_limits<streamsize>::max(), '\n'); //Выбрасываем содержание из буфера
			cin >> num1;
		}

		if (num1 == 0) break;

		// Вывод операций в столбик
		cout << "Выберите операцию:" << endl;
		cout << "1: + (сложение)" << endl;
		cout << "2: - (вычитание)" << endl;
		cout << "3: * (умножение)" << endl;
		cout << "4: / (деление)" << endl;
		cout << "Ваш выбор: ";

		cin >> operation;
		while (cin.fail() || operation < 1 || operation > 4) {  //Цикл с проверкой на корректный ввод
			cout << "Ошибка ввода! Введите число от 1 до 4: ";  //Предупреждение об ошибке
			cin.clear(); //Сброс флага ошибки
			cin.ignore(numeric_limits<streamsize>::max(), '\n'); //Выбрасываем содержание из буфера
			cin >> operation;
		}

		// Ввод второго числа
		cout << "Введите второе число: ";
		cin >> num2;
		while (cin.fail()) {  //Цикл с проверкой на корректный ввод
			cout << "Ошибка ввода! Введите число: ";  //Предупреждение об ошибке
			cin.clear(); //Сброс флага ошибки
			cin.ignore(numeric_limits<streamsize>::max(), '\n'); //Выбрасываем содержание из буфера
			cin >> num2;
		}

		double res = 0.0;
		int err = 0;

		calculate(num1, num2, operation, res, err);

		if (err == 0) {
			cout << "Результат: " << res << endl;

			if (count < MAX_HISTORY) {
				history[count].a = num1;
				history[count].b = num2;
				history[count].op = operation;
				history[count].result = res;
				count++;
			}
			else {
				cout << "История переполнена!" << endl;
			}
		}
		else if (err == 1) {
			cout << "Ошибка: деление на ноль!" << endl;
		}
	}

	// Вывод истории
	printHistory(history, count);

	return 0; // Успешное завершение
}
