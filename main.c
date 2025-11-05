#include <stdio.h>
#include <stdlib.h>
#define _USE_MATH_DEFINES
#define _CRT_SECURE_NO_WARNINGS
#include <math.h>
#include <locale.h>
#define N 7 // кол-во элементов в массиве A

int main() // вариант 7 (9%33+1)
{
	setlocale(LC_ALL, "RUS");

	int A[N], min, i_min, i;
	for (i = 0; sizeof(A) / sizeof(int) > i; i++)
	{
		printf("a[%d] = ", i);
		scanf("%d", &A[i]);
	}

	min = A[0]; // если вдруг 0 элемент будет наименьшим
	i_min = 0;

	for (int i = 1; sizeof(A) / sizeof(int) > i; i++)
	{
		if (A[i] < A[i - 1])
		{
			min = A[i];
			i_min = i;
		}
	}

	printf("Кол-во элементов массива, расположенных до минимального (A[%d] = %d) - это %d элемента(ов)", i_min, min, i_min);

	return 0;
}