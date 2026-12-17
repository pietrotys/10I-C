#include <stdio.h>
#include <locale.h>

int main(void)
{
	setlocale(LC_ALL, "");

	int numero, contador;

	printf("Digite um numero para ver a tabuada: ");
	scanf_s("%d", &numero);

	printf("------TABUADA DO %d------\n", numero);

	for (contador = 1; contador <= 10; contador++)
	{
		printf("%d x %d = %d\n", numero, contador, numero * contador);
	}

	printf("Fim da tabuada!\n");

	return 0;
}
