#ifndef MATHUTILS_H
#define MATHUTILS_H

class MathUtils {
public:
    // Статические функции для дополнительных математических операций

    // Возведение в степень
    static double power(double base, int exponent);

    // Факториал
    static long long factorial(int n);

    // Проверка на простое число
    static bool isPrime(int n);

    // Наибольший общий делитель (НОД)
    static int gcd(int a, int b);

    // Наименьшее общее кратное (НОК)
    static int lcm(int a, int b);

    // Квадратный корень (простая реализация методом Ньютона)
    static double sqrt(double x);
};

#endif