/*
 * Exercicio 6 - MasterMind (4 algarismos)
 * O codigo secreto tem 4 algarismos, cada um 0 ou 1.
 * Em cada tentativa o jogador introduz 4 algarismos (0/1) e recebe
 * quantos acertou no total e quantos acertou na posicao certa.
 * Versao "fechou, mano!".
 */
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <locale.h>

int main(void)
{
	setlocale(LC_ALL, "");
	srand((unsigned int)time(NULL));

	int segredo_mano[4], chute_do_fi[4];
	int i, tentativas_fi = 0, ta_valido, no_lugar_certo = 0, acertou_total;
	int zeros_segredo, uns_segredo, zeros_chute, uns_chute;

	for (i = 0; i < 4; i++)
	{
		segredo_mano[i] = rand() % 2;
	}

	while (no_lugar_certo != 4)
	{
		ta_valido = 1;
		printf("\nTentativa %d, mano - manda 4 algarismos (0 ou 1) separados por espaco: ", tentativas_fi + 1);
		for (i = 0; i < 4; i++)
		{
			scanf_s("%d", &chute_do_fi[i]);
			if (chute_do_fi[i] != 0 && chute_do_fi[i] != 1)
			{
				ta_valido = 0;
			}
		}

		if (ta_valido == 0)
		{
			printf("so pode usar 0 e 1, animal. Tenta de novo ai.\n");
		}
		else
		{
			tentativas_fi++;
			no_lugar_certo = 0;
			zeros_segredo = 0;
			uns_segredo = 0;
			zeros_chute = 0;
			uns_chute = 0;

			for (i = 0; i < 4; i++)
			{
				if (chute_do_fi[i] == segredo_mano[i])
				{
					no_lugar_certo++;
				}
				if (segredo_mano[i] == 0)
				{
					zeros_segredo++;
				}
				else
				{
					uns_segredo++;
				}
				if (chute_do_fi[i] == 0)
				{
					zeros_chute++;
				}
				else
				{
					uns_chute++;
				}
			}

			if (zeros_segredo < zeros_chute)
			{
				acertou_total = zeros_segredo;
			}
			else
			{
				acertou_total = zeros_chute;
			}

			if (uns_segredo < uns_chute)
			{
				acertou_total = acertou_total + uns_segredo;
			}
			else
			{
				acertou_total = acertou_total + uns_chute;
			}

			printf("ce acertou %d algarismo(s), %d no lugar certo, tlgd?\n", acertou_total, no_lugar_certo);
		}
	}

	printf("fechou, mano! ce acertou o codigo em %d tentativa(s), daora!\n", tentativas_fi);
	printf("o codigo secreto era esse aqui, olha:");
	for (i = 0; i < 4; i++)
	{
		printf(" %d", segredo_mano[i]);
	}
	printf("\n");

	return 0;
}
