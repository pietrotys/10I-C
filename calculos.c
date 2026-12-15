/*
 * Exercicio 1 - Calculos chatos
 * Linguajar: "chefe", "ai fi", "animal", "tlgd", "fechou"
 */
#include <stdio.h>
#include <locale.h>

int main(void)
{
	setlocale(LC_ALL, "");

	int bagulhos[10];
	int i, escolha_fi, negativos_pah = 0, soma_negada = 0;

	for (i = 0; i < 10; i++)
	{
		printf("digite o numero %d chefe: ", i + 1);
		scanf_s("%d", &bagulhos[i]);
	}

	for (i = 0; i < 10; i++)
	{
		if (bagulhos[i] < 0)
		{
			negativos_pah++;
			soma_negada = soma_negada + bagulhos[i];
		}
	}

	printf("1 para quantidade de numeros negativos\n");
	printf("2 para soma dos numeros negativos\n");
	printf("escolha uma opcao ai fi: ");
	scanf_s("%d", &escolha_fi);

	if (escolha_fi == 1)
	{
		printf("foram introduzidos %d numeros negativos, tlgd?\n", negativos_pah);
	}
	else if (escolha_fi == 2)
	{
		printf("a soma dos numeros negativos e: %d, fechou\n", soma_negada);
	}
	else
	{
		printf("opcao invalida e 1 ou 2 animal (nao me venha com 01 ou 02)\n");
	}

	return 0;
}
