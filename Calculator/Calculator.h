#ifndef CALCULATOR_H
#define CALCULATOR_H

#include <vector>
#include <string>

class Calculator {
private:
    std::vector<std::string> history;

public:
    // Конструктор
    Calculator();

    // Деструктор
    ~Calculator();

    // Базовые арифметические операции
    double add(double a, double b);
    double subtract(double a, double b);
    double multiply(double a, double b);
    double divide(double a, double b);

    // Работа с историей
    void addToHistory(const std::string& operation);
    void showHistory() const;
    void clearHistory();

    // Получить количество операций
    int getOperationCount() const;
};

#endif