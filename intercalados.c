/*
 * Exercicio 5 - Intercalares
 * Le dois vetores de 10 elementos e gera um terceiro de 20 elementos
 * com os valores intercalados. Versao "na regua, tlgd?".
 */
#include <stdio.h>
#include <locale.h>

int main(void)
{
	setlocale(LC_ALL, "");

	int vetor_da_galera[10], vetor_do_time[10], vetor_misturado[20];
	int i;

	for (i = 0; i < 10; i++)
	{
		printf("manda o %d numero do primeiro vetor, chefe: ", i + 1);
		scanf_s("%d", &vetor_da_galera[i]);
	}

	for (i = 0; i < 10; i++)
	{
		printf("agora o %d numero do segundo vetor, fi: ", i + 1);
		scanf_s("%d", &vetor_do_time[i]);
	}

	for (i = 0; i < 10; i++)
	{
		vetor_misturado[2 * i] = vetor_da_galera[i];
		vetor_misturado[2 * i + 1] = vetor_do_time[i];
	}

	printf("\nolha o vetor intercalado na regua:");
	for (i = 0; i < 20; i++)
	{
		printf(" %d", vetor_misturado[i]);
	}
	printf("\n");

	return 0;
}
