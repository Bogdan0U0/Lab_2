#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <math.h>
#include <string.h>

// Введення числа з повторним запитом за помилки
double readNumber(const char* prompt) {
    double value = 0.0;
    printf("%s", prompt);
    while (scanf("%lf", &value) != 1) {
        printf("Error: enter a number: ");
        while (getchar() != '\n');
    }
    return value;
}

// Висновок числа: до 4 знаків після коми, без зайвих нулів
void printTrimmed(const char* label, double v) {
    char buf[64];
    sprintf(buf, "%.4f", v);
    if (strchr(buf, '.') != NULL) {
        int len = (int)strlen(buf);
        while (len > 0 && buf[len - 1] == '0') buf[--len] = '\0';
        if (len > 0 && buf[len - 1] == '.') buf[--len] = '\0';
    }
    if (strcmp(buf, "-0") == 0) strcpy(buf, "0");
    printf("%s%s\n", label, buf);
}

int main(void) {
    // Оголошення та обов'язкова ініціалізація змінних
    double x = 0.0, z = 0.0, m = 0.0, g = 0.0, alpha = 0.0;
    double x1 = 0.0, x2 = 0.0, x3 = 0.0;
    double v0 = 0.0, t = 0.0, a = 0.0;
    double result1 = 0.0, result2 = 0.0, result3 = 0.0, result4 = 0.0, result5 = 0.0;
    double c = 0.0, num = 0.0, den = 0.0;

    // Введення значень один раз на початку
    x = readNumber("Enter x: ");
    z = readNumber("Enter z: ");
    m = readNumber("Enter m: ");
    g = readNumber("Enter g: ");
    alpha = readNumber("Enter alpha (rad): ");
    x1 = readNumber("Enter x1: ");
    x2 = readNumber("Enter x2: ");
    x3 = readNumber("Enter x3: ");
    v0 = readNumber("Enter v0: ");
    t = readNumber("Enter t: ");
    a = readNumber("Enter a: ");

    printf("\n");

    // Завдання 1 (варіант 26)
    if (z == 0.0) {
        printf("Task 1 (variant 26): warning, z = 0, division by zero\n");
    }
    else {
        c = cos(sin(1.0 / z));
        result1 = c * c;
        printTrimmed("Task 1 (variant 26): ", result1);
    }

    // Завдання 2 (варіант 33)
    result2 = cbrt(m * g * cos(alpha));
    printTrimmed("Task 2 (variant 33): ", result2);

    // Завдання 3 (варіант 52)
    num = x * x - 4.0 * x;
    den = x * x - 9.0;
    if (num < 0.0) {
        printf("Task 3 (variant 52): warning, expression under the root is negative\n");
    }
    else if (den == 0.0) {
        printf("Task 3 (variant 52): warning, x = +-3, division by zero\n");
    }
    else {
        result3 = sqrt(num) / den;
        printTrimmed("Task 3 (variant 52): ", result3);
    }

    // Завдання 4 (варіант 29)
    if (x == 0.0) {
        printf("Task 4 (variant 29): warning, x = 0, division by zero\n");
    }
    else {
        result4 = (x1 * x2 + x1 * x3 + x2 * x3) / x;
        printTrimmed("Task 4 (variant 29): ", result4);
    }

    // Завдання 5 (варіант 30)
    result5 = v0 * t + a * t * t / 2.0;
    printTrimmed("Task 5 (variant 30): ", result5);

    return 0;
}