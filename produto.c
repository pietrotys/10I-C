/*
 * Exercicio 12 - O Produto
 * Matriz 5 produtos x 12 meses com os gastos mensais.
 * Menu: 0 sair, 1 totais mensais, 2 totais por produto, 3 inserir valores.
 * Versao "escolhe no menu, mano".
 */
#include <stdio.h>
#include <locale.h>

int main(void)
{
	setlocale(LC_ALL, "");

	char *produtos_da_feira[5] = { "Batatas", "Cenouras", "Couves", "Alfaces", "Brocolos" };
	char *meses_do_ano[12] = { "Janeiro", "Fevereiro", "Marco", "Abril", "Maio", "Junho",
		"Julho", "Agosto", "Setembro", "Outubro", "Novembro", "Dezembro" };
	int gastos_da_casa[5][12];
	int i, j, opcao_do_fi, qual_produto_fi, qual_mes_fi, qtd_comprada_fi, total_fi;

	for (i = 0; i < 5; i++)
	{
		for (j = 0; j < 12; j++)
		{
			printf("%s em %s, quanto foi, fi? ", produtos_da_feira[i], meses_do_ano[j]);
			scanf_s("%d", &gastos_da_casa[i][j]);
		}
	}

	do
	{
		printf("\neu ai, escolhe no menu, mano:\n");
		printf("0 - Sair (vaza)\n");
		printf("1 - Ver os totais de cada mes, na regua\n");
		printf("2 - Ver os totais por produto, suave\n");
		printf("3 - Inserir valores, fechou\n");
		printf("manda a opcao ai, fi: ");
		scanf_s("%d", &opcao_do_fi);

		switch (opcao_do_fi)
		{
			case 0:
				break;

			case 1:
				printf("\nfechou, totais de cada mes:\n");
				for (j = 0; j < 12; j++)
				{
					total_fi = 0;
					for (i = 0; i < 5; i++)
					{
						total_fi = total_fi + gastos_da_casa[i][j];
					}
					printf("%s: %d no total, tlgd?\n", meses_do_ano[j], total_fi);
				}
				break;

			case 2:
				printf("\ntotais por produto, olha so:\n");
				for (i = 0; i < 5; i++)
				{
					total_fi = 0;
					for (j = 0; j < 12; j++)
					{
						total_fi = total_fi + gastos_da_casa[i][j];
					}
					printf("%s: %d no ano, daora\n", produtos_da_feira[i], total_fi);
				}
				break;

			case 3:
				printf("qual produto (1-5), mano? ");
				scanf_s("%d", &qual_produto_fi);
				printf("qual mes (1-12), fi? ");
				scanf_s("%d", &qual_mes_fi);
				printf("e a quantidade, fi? ");
				scanf_s("%d", &qtd_comprada_fi);

				if (qual_produto_fi >= 1 && qual_produto_fi <= 5
					&& qual_mes_fi >= 1 && qual_mes_fi <= 12)
				{
					gastos_da_casa[qual_produto_fi - 1][qual_mes_fi - 1] = qtd_comprada_fi;
					printf("anotado, fechou!\n");
				}
				else
				{
					printf("produto ou mes invalido, animal!\n");
				}
				break;

			default:
				printf("opcao invalida, escolhe direito fi!\n");
		}
	} while (opcao_do_fi != 0);

	return 0;
}
