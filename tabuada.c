/*
 * UC 00606 - Tabuada
 * Versao "manda um numero ai, chefe".
 */
#include <stdio.h>
#include <locale.h>

int main(void)
{
	setlocale(LC_ALL, "");

	int num_fi, cont_fi;

	printf("manda um numero ai, chefe, pra ver a tabuada: ");
	scanf_s("%d", &num_fi);

	printf("------TABUADA DO %d, BORA------\n", num_fi);

	for (cont_fi = 1; cont_fi <= 10; cont_fi++)
	{
		printf("%d x %d = %d\n", num_fi, cont_fi, num_fi * cont_fi);
	}

	printf("fechou a tabuada, tlgd?\n");

	return 0;
}
