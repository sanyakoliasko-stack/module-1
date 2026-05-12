#include <stdio.h>
#include <math.h>

// Функція для обчислення f(x, y)
double f(double x, double y) {
    return (x + y) / (x * x + x * y + y * y)
           + x / (1 + y * y)
           + y / (1 + x * x);
}

int main() {

    int choice;

    // Меню вибору завдання
    printf("Оберіть завдання:\n");
    printf("1 - Перевірка числа на парність\n");
    printf("2 - Обчислення z\n");
    printf("3 - Обчислення b\n");
    printf("Ваш вибір: ");
    scanf("%d", &choice);

    // Виконання вибраного завдання
    switch (choice) {

        case 1: {
            int n;

            printf("Введіть число: ");
            scanf("%d", &n);

            // Перевірка числа
            if (n % 2 == 0)
                printf("Число парне\n");
            else
                printf("Число непарне\n");

            break;
        }

        case 2: {
            double u, v, z;

            printf("Введіть u i v: ");
            scanf("%lf %lf", &u, &v);

            // Обчислення формули
            z = f(u, v) + f(u * u, v * v);

            printf("z = %lf\n", z);

            break;
        }

        case 3: {
            double x, y, z, b;

            printf("Введіть x, y, z: ");
            scanf("%lf %lf %lf", &x, &y, &z);

            // Обчислення b
            b = (1 + cos(y - 2)) /
                ((pow(x, 4) / 2) + pow(sin(z), 2));

            printf("b = %lf\n", b);

            break;
        }

        default:
            printf("Неправильний вибір");
    }

    return 0;
}