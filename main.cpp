#include <stdio.h>
#include <Windows.h>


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


void task2() {
	int i, j;
	i = 1;
label_while3:
	j = i;
label_while4:
		if (j < 10) {
			printf("%d  ", j);
			}
		else {
			printf("%d ", j);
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


void task3() {
	int i = 1;
	int n;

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
	}
}


void main() {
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
}