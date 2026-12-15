/*
 * Exercicio 13 - Mastermind 5x10
 * Matriz 5 posicoes x 10 jogadas. O codigo secreto tem 5 bolas, cada uma
 * azul (1) ou vermelha (2). O jogador tem 10 jogadas para acertar.
 * Em cada jogada recebe: quantas bolas acertou e quantas no lugar certo.
 * Menu inicial: 1 - Jogar | 0 - Sair.
 * Versao "bora jogar, mano!".
 */
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <locale.h>

int main(void)
{
	setlocale(LC_ALL, "");
	srand((unsigned int)time(NULL));

	int segredo_mano[5], chute_do_fi[5];
	int tentativas_da_galera[5][10]; /* cada coluna e uma jogada */
	int opcao_do_fi, i, jogada_mano, ta_valido, ganhou_fi;
	int acertou_total, no_lugar_certo, um_segredo, dois_segredo, um_chute, dois_chute;

	do
	{
		printf("\n=== Mastermind 5x10, bora jogar! ===\n");
		printf("1 - Bora jogar\n");
		printf("0 - Sair (vaza)\n");
		printf("escolhe ai, chefe: ");
		scanf_s("%d", &opcao_do_fi);

		switch (opcao_do_fi)
		{
			case 1:
				for (i = 0; i < 5; i++)
				{
					segredo_mano[i] = rand() % 2 + 1; /* 1 = azul, 2 = vermelho */
				}

				ganhou_fi = 0;
				jogada_mano = 0;

				while (jogada_mano < 10 && ganhou_fi == 0)
				{
					ta_valido = 1;
					printf("\nJogada %d de 10, mano - manda 5 valores (1 ou 2) separados por espaco: ",
						jogada_mano + 1);
					for (i = 0; i < 5; i++)
					{
						scanf_s("%d", &chute_do_fi[i]);
						if (chute_do_fi[i] != 1 && chute_do_fi[i] != 2)
						{
							ta_valido = 0;
						}
					}

					if (ta_valido == 0)
					{
						printf("so pode usar 1 e 2, animal. Repete a jogada ai.\n");
					}
					else
					{
						/* Guarda a jogada na matriz e conta os acertos */
						no_lugar_certo = 0;
						um_segredo = 0;
						dois_segredo = 0;
						um_chute = 0;
						dois_chute = 0;

						for (i = 0; i < 5; i++)
						{
							tentativas_da_galera[i][jogada_mano] = chute_do_fi[i];

							if (chute_do_fi[i] == segredo_mano[i])
							{
								no_lugar_certo++;
							}
							if (segredo_mano[i] == 1)
							{
								um_segredo++;
							}
							else
							{
								dois_segredo++;
							}
							if (chute_do_fi[i] == 1)
							{
								um_chute++;
							}
							else
							{
								dois_chute++;
							}
						}

						if (um_segredo < um_chute)
						{
							acertou_total = um_segredo;
						}
						else
						{
							acertou_total = um_chute;
						}

						if (dois_segredo < dois_chute)
						{
							acertou_total = acertou_total + dois_segredo;
						}
						else
						{
							acertou_total = acertou_total + dois_chute;
						}

						printf("ce acertou %d bola(s), %d no lugar certo, tlgd?\n",
							acertou_total, no_lugar_certo);

						if (no_lugar_certo == 5)
						{
							printf("fechou, mano! ce acertou o codigo em %d jogada(s), daora!\n",
								jogada_mano + 1);
							ganhou_fi = 1;
						}
						else
						{
							jogada_mano++;
							if (jogada_mano == 10)
							{
								printf("deu ruim, atingiu as 10 jogadas e perdeu, fi!\n");
							}
						}
					}
				}

				if (ganhou_fi == 0)
				{
					printf("o codigo secreto era esse aqui, olha:");
					for (i = 0; i < 5; i++)
					{
						printf(" %d", segredo_mano[i]);
					}
					printf("\n");
				}
				break;

			case 0:
				break;

			default:
				printf("essa opcao nao rola, escolhe direito fi!\n");
		}
	} while (opcao_do_fi != 0);

	return 0;
}
