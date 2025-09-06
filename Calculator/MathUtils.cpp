#include "MathUtils.h"
#include <cmath>

// Возведение в степень
double MathUtils::power(double base, int exponent) {
    if (exponent == 0) return 1.0;
    if (exponent < 0) {
        return 1.0 / power(base, -exponent);
    }

    double result = 1.0;
    for (int i = 0; i < exponent; ++i) {
        result *= base;
    }
    return result;
}

// Факториал
long long MathUtils::factorial(int n) {
    if (n < 0) return -1; // Ошибка для отрицательных чисел
    if (n == 0 || n == 1) return 1;

    long long result = 1;
    for (int i = 2; i <= n; ++i) {
        result *= i;
    }
    return result;
}

// Проверка на простое число
bool MathUtils::isPrime(int n) {
    if (n <= 1) return false;
    if (n <= 3) return true;
    if (n % 2 == 0 || n % 3 == 0) return false;

    for (int i = 5; i * i <= n; i += 6) {
        if (n % i == 0 || n % (i + 2) == 0) {
            return false;
        }
    }
    return true;
}

// Наибольший общий делитель (алгоритм Евклида)
int MathUtils::gcd(int a, int b) {
    if (b == 0) return a;
    return gcd(b, a % b);
}

// Наименьшее общее кратное
int MathUtils::lcm(int a, int b) {
    return (a * b) / gcd(a, b);
}

// Квадратный корень методом Ньютона
double MathUtils::sqrt(double x) {
    if (x < 0) return -1; // Ошибка для отрицательных чисел
    if (x == 0) return 0;

    double guess = x / 2.0;
    double epsilon = 0.000001; // Точность

    while (std::abs(guess * guess - x) > epsilon) {
        guess = (guess + x / guess) / 2.0;
    }

    return guess;
}