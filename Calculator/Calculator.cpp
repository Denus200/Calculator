#include "Calculator.h"
#include <iostream>
#include <iomanip>

using namespace std;

// Конструктор
Calculator::Calculator() {
    cout << "Калькулятор создан!" << endl;
}

// Деструктор
Calculator::~Calculator() {
    cout << "Калькулятор завершил работу!" << endl;
}

// Сложение
double Calculator::add(double a, double b) {
    double result = a + b;
    string operation = to_string(a) + " + " + to_string(b) + " = " + to_string(result);
    addToHistory(operation);
    return result;
}

// Вычитание
double Calculator::subtract(double a, double b) {
    double result = a - b;
    string operation = to_string(a) + " - " + to_string(b) + " = " + to_string(result);
    addToHistory(operation);
    return result;
}

// Умножение
double Calculator::multiply(double a, double b) {
    double result = a * b;
    string operation = to_string(a) + " * " + to_string(b) + " = " + to_string(result);
    addToHistory(operation);
    return result;
}

// Деление
double Calculator::divide(double a, double b) {
    if (b == 0) {
        cout << "Ошибка: деление на ноль!" << endl;
        addToHistory("Ошибка: " + to_string(a) + " / 0");
        return 0;
    }
    double result = a / b;
    string operation = to_string(a) + " / " + to_string(b) + " = " + to_string(result);
    addToHistory(operation);
    return result;
}

// Добавить операцию в историю
void Calculator::addToHistory(const string& operation) {
    history.push_back(operation);
}

// Показать историю операций
void Calculator::showHistory() const {
    if (history.empty()) {
        cout << "История пуста!" << endl;
        return;
    }

    cout << "\n=== ИСТОРИЯ ОПЕРАЦИЙ ===" << endl;
    for (size_t i = 0; i < history.size(); ++i) {
        cout << i + 1 << ". " << history[i] << endl;
    }
    cout << "=========================" << endl;
}

// Очистить историю
void Calculator::clearHistory() {
    history.clear();
}

// Получить количество операций
int Calculator::getOperationCount() const {
    return static_cast<int>(history.size());
}