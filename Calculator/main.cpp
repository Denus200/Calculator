#include <iostream>
#include <string>
#include <Windows.h>
#include "Calculator.h"
#include "MathUtils.h"

using namespace std;

void printMenu() {
    cout << "\n=== КАЛЬКУЛЯТОР ===" << endl;
    cout << "1. Сложение" << endl;
    cout << "2. Вычитание" << endl;
    cout << "3. Умножение" << endl;
    cout << "4. Деление" << endl;
    cout << "5. Возведение в степень" << endl;
    cout << "6. Факториал" << endl;
    cout << "7. История операций" << endl;
    cout << "8. Очистить историю" << endl;
    cout << "0. Выход" << endl;
    cout << "Выберите операцию: ";
}

int main() {

    SetConsoleOutputCP(1251);

    Calculator calc;
    int choice;
    double num1, num2, result;
    int factNum;

    cout << "Добро пожаловать в калькулятор! ТЕСТ 123 456 789 123 4567 89" << endl;

    do {
        printMenu();
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "Введите первое число: ";
            cin >> num1;
            cout << "Введите второе число: ";
            cin >> num2;
            result = calc.add(num1, num2);
            cout << "Результат: " << result << endl;
            break;

        case 2:
            cout << "Введите первое число: ";
            cin >> num1;
            cout << "Введите второе число: ";
            cin >> num2;
            result = calc.subtract(num1, num2);
            cout << "Результат: " << result << endl;
            break;

        case 3:
            cout << "Введите первое число: ";
            cin >> num1;
            cout << "Введите второе число: ";
            cin >> num2;
            result = calc.multiply(num1, num2);
            cout << "Результат: " << result << endl;
            break;

        case 4:
            cout << "Введите первое число: ";
            cin >> num1;
            cout << "Введите второе число: ";
            cin >> num2;
            result = calc.divide(num1, num2);
            if (num2 != 0) {
                cout << "Результат: " << result << endl;
            }
            break;

        case 5:
            cout << "Введите основание: ";
            cin >> num1;
            cout << "Введите степень: ";
            cin >> num2;
            result = MathUtils::power(num1, static_cast<int>(num2));
            cout << "Результат: " << result << endl;
            calc.addToHistory("Power: " + to_string(num1) + "^" + to_string(static_cast<int>(num2)) + " = " + to_string(result));
            break;

        case 6:
            cout << "Введите число для факториала: ";
            cin >> factNum;
            if (factNum >= 0 && factNum <= 20) {
                result = MathUtils::factorial(factNum);
                cout << "Результат: " << factNum << "! = " << result << endl;
                calc.addToHistory("Factorial: " + to_string(factNum) + "! = " + to_string(result));
            }
            else {
                cout << "Ошибка: число должно быть от 0 до 20" << endl;
            }
            break;

        case 7:
            calc.showHistory();
            break;

        case 8:
            calc.clearHistory();
            cout << "История очищена!" << endl;
            break;

        case 0:
            cout << "До свидания!" << endl;
            break;

        default:
            cout << "Неверный выбор!" << endl;
        }

    } while (choice != 0);

    return 0;
}