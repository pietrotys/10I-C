/*
 * Exercicio 3 - Lotaria
 * Sorteia 5 numeros distintos entre 1 e 50, pede 5 palpites ao utilizador
 * (validando o intervalo 1-50), indica quantos acertou e mostra a chave
 * ordenada do menor para o maior. Versao "na moral, fi".
 */
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <locale.h>

int main(void)
{
	setlocale(LC_ALL, "");
	srand((unsigned int)time(NULL));

	int chave_do_role[5], palpite_fi[5], ja_usados[5] = { 0 };
	int i, j, troca, acertos_mano = 0, ta_valido;

	/* Sorteia a chave, garantindo numeros distintos */
	for (i = 0; i < 5; i++)
	{
		do
		{
			chave_do_role[i] = rand() % 50 + 1;
			ta_valido = 1;
			for (j = 0; j < i; j++)
			{
				if (chave_do_role[i] == chave_do_role[j])
				{
					ta_valido = 0;
				}
			}
		} while (ta_valido == 0);
	}

	/* Le os palpites do utilizador */
	for (i = 0; i < 5; i++)
	{
		do
		{
			printf("manda o palpite %d (1 a 50), fi: ", i + 1);
			scanf_s("%d", &palpite_fi[i]);
			ta_valido = palpite_fi[i] >= 1 && palpite_fi[i] <= 50;
			if (ta_valido == 0)
			{
				printf("esse valor nao rola, tenta de novo mano.\n");
			}
		} while (ta_valido == 0);
	}

	/* Conta os acertos (cada numero da chave conta apenas uma vez) */
	for (i = 0; i < 5; i++)
	{
		for (j = 0; j < 5; j++)
		{
			if (palpite_fi[i] == chave_do_role[j] && ja_usados[j] == 0)
			{
				acertos_mano++;
				ja_usados[j] = 1;
				break;
			}
		}
	}

	/* Ordena a chave por ordem crescente */
	for (i = 0; i < 4; i++)
	{
		for (j = i + 1; j < 5; j++)
		{
			if (chave_do_role[i] > chave_do_role[j])
			{
				troca = chave_do_role[i];
				chave_do_role[i] = chave_do_role[j];
				chave_do_role[j] = troca;
			}
		}
	}

	printf("\na chave que saiu foi essa:");
	for (i = 0; i < 5; i++)
	{
		printf(" %d", chave_do_role[i]);
	}
	printf("\nce acertou %d numero(s), tlgd?\n", acertos_mano);

	if (acertos_mano == 5)
	{
		printf("BRAVO, GANHASTE 1 MILHAO DE BITCOIN\n");
		printf("ce e o cara, bora gastar essa grana!\n");
	}

	return 0;
}
