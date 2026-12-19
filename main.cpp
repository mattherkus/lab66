#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <Windows.h>
#include <math.h>

#define PI 3.14

void task1() {
	int n, m, i, j, s;
	printf("n = ");
	scanf_s("%d", &n);
	printf("m = ");
	scanf_s("%d", &m);
	i = 1;
label_while1:
	j = 1;
	label_while2:
		printf("%d ", i * 10 + j);
		j++;
		if (j <= m) {
			goto label_while2;
		}
		else {
			printf("\n");
			i++;
			if (i <= n) { 
				goto label_while1;}
		};
}
#define CIRCLE_AREA(r)          (PI * (r) * (r))
#define CIRCLE_LENGTH(r)        (2 * PI * (r))
#define RECT_AREA(a, b)         ((a) * (b))
#define TRIANGLE_AREA(a, h)     (0.5 * (a) * (h))
#define CUBE_VOLUME(a)          ((a) * (a) * (a))
#define BOX_VOLUME(a, b, c)     ((a) * (b) * (c))
#define CUBE_SURFACE(a)         (6 * (a) * (a))
#define TRAPEZOID_AREA(a, b, h) (((a) + (b)) / 2.0 * (h))
#define HYPOTENUSE(a, b)        (sqrt((a) * (a) + (b) * (b)))
#define RECT_PERIMETER(a, b)    (2 * ((a) + (b)))
#define RHOMBUS_AREA(d1, d2)    ((d1) * (d2) / 2.0)
#define CYLINDER_VOLUME(r, h)   (PI * (r) * (r) * (h))
#define SPHERE_SURFACE(r)       (4 * PI * (r) * (r))
#define CONE_VOLUME(r, h)       (PI * (r) * (r) * (h) / 3.0)
#define TRIANGLE_PERIMETER(a, b, c) ((a) + (b) + (c))


void task2() {
	int i, j;
	i = 1;
label_while3:
	j = i;
label_while4:
		if (j < 10) {
			printf("%d  ", j);
double input(const char* name) {
    double x;
    printf("  %s = ", name);
    if (scanf("%lf", &x) != 1) {
        printf("Ошибка ввода\n");
        exit(1);
			}
		else {
			printf("%d ", j);
    return x;
		}
		j += i;
		if (j <= i * 10) {
			goto label_while4;
		}
		else {
			printf("\n");
			i++;
			if (i <= 10) {
				goto label_while3;
			}
		};;
}

int n421main() {
    int choice;
    double a, b, c, r, h;

void task3() {
	int i = 1;
	int n;
    printf("Геометрические вычисления\n");
    printf(" 1. Площадь круга\n 2. Длина окружности\n 3. Площадь прямоугольника\n"
        " 4. Площадь треугольника\n 5. Объём куба\n 6. Объём параллелепипеда\n"
        " 7. Площадь поверхности куба\n 8. Площадь трапеции\n"
        " 9. Гипотенуза прямоугольного треугольника\n 10. Периметр прямоугольника\n"
        " 11. Площадь ромба\n 12. Объём цилиндра\n 13. Площадь поверхности сферы\n"
        " 14. Объём конуса\n 15. Периметр треугольника\n");
    printf("Выберите номер (1-15): ");
    if (scanf("%d", &choice) != 1) return 1;

	printf("n = ");
	scanf_s("%d", &n);

	while (i <= n) {
		int j = 1;
		while (j <= i) {
			printf("%d ", j);
			j++;
		}
		printf("\n");
		i++;
	}
}


void task4() {
	int n;
	int i = 1;

	printf("n = ");
	scanf_s("%d", &n);


	while (i <= n) {
		int spaces = (n - i) * 2;
		int s = 1;
		while (s <= spaces) {
			printf(" ");
			s++;
		}

		int j = i;
		while (j >= 1) {
			printf("%d ", j);
			j--;
		}

		int k = 2;
		while (k <= i) {
			printf("%d ", k);
			k++;
		}

		printf("\n");
		i++;
    switch (choice) {
    case 1:  r = input("r");
        printf("S = %.4f\n", CIRCLE_AREA(r)); break;
    case 2:  r = input("r");
        printf("L = %.4f\n", CIRCLE_LENGTH(r)); break;
    case 3:  a = input("a"); b = input("b");
        printf("S = %.4f\n", RECT_AREA(a, b)); break;
    case 4:  a = input("a (основание)"); h = input("h");
        printf("S = %.4f\n", TRIANGLE_AREA(a, h)); break;
    case 5:  a = input("a");
        printf("V = %.4f\n", CUBE_VOLUME(a)); break;
    case 6:  a = input("a"); b = input("b"); c = input("c");
        printf("V = %.4f\n", BOX_VOLUME(a, b, c)); break;
    case 7:  a = input("a");
        printf("S = %.4f\n", CUBE_SURFACE(a)); break;
    case 8:  a = input("a"); b = input("b"); h = input("h");
        printf("S = %.4f\n", TRAPEZOID_AREA(a, b, h)); break;
    case 9:  a = input("a"); b = input("b");
        printf("c = %.4f\n", HYPOTENUSE(a, b)); break;
    case 10: a = input("a"); b = input("b");
        printf("P = %.4f\n", RECT_PERIMETER(a, b)); break;
    case 11: a = input("d1"); b = input("d2");
        printf("S = %.4f\n", RHOMBUS_AREA(a, b)); break;
    case 12: r = input("r"); h = input("h");
        printf("V = %.4f\n", CYLINDER_VOLUME(r, h)); break;
    case 13: r = input("r");
        printf("S = %.4f\n", SPHERE_SURFACE(r)); break;
    case 14: r = input("r"); h = input("h");
        printf("V = %.4f\n", CONE_VOLUME(r, h)); break;
    case 15: a = input("a"); b = input("b"); c = input("c");
        printf("P = %.4f\n", TRIANGLE_PERIMETER(a, b, c)); break;
    default: printf("Нет такого пункта\n");
	}
    return 0;
}


void main() {
int main() {
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

	int n;

	do {

		printf("\n");
		printf("\n");
		printf("Выберите нужную операцию\n");
		printf("1 - i * 10 + j\n");
		printf("2 - таблица Пифагора\n");
		printf("3 - рисунок по варианту\n");
		printf("4 - рисунок по варианту *\n");
		printf("\n");
		printf("0 - выйти из программы\n");
		printf("\n");
		printf("\n");

		scanf_s("%d", &n);

		printf("\n");

		switch (n) {
		case 1:
			task1();
			break;
		case 2:
			task2();
			break;
		case 3:
			task3();
			break;
		case 4:
			task4();
			break;
		}

	} while (n != 0);
	n421main();
}