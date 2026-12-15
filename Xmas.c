/*
 * Extra - Xmas (quantidades trazidas pela galera)
 * Versao "tlgd?", "suave", "fechou!".
 */
#include <stdio.h>
#include <locale.h>

int main(void)
{
	setlocale(LC_ALL, "");

	char *nomes_da_galera[3] = { "matheus", "lavanya", "clara" };
	char *produtos_do_natal[3] = { "bolo", "champagne", "xmasscandy" };
	int i, j, qtd_trazida[3][3], total_geral = 0, total_da_pessoa, total_do_produto;

	for (i = 0; i < 3; i++)
	{
		for (j = 0; j < 3; j++)
		{
			printf("%s trouxe quantos %s, fi? ", nomes_da_galera[i], produtos_do_natal[j]);
			scanf_s("%d", &qtd_trazida[i][j]);
			total_geral = total_geral + qtd_trazida[i][j];
		}
	}

	for (i = 0; i < 3; i++)
	{
		total_da_pessoa = 0;
		for (j = 0; j < 3; j++)
		{
			total_da_pessoa = total_da_pessoa + qtd_trazida[i][j];
		}
		printf("o total que %s trouxe foi %d, tlgd?\n", nomes_da_galera[i], total_da_pessoa);
	}

	for (j = 0; j < 3; j++)
	{
		total_do_produto = 0;
		for (i = 0; i < 3; i++)
		{
			total_do_produto = total_do_produto + qtd_trazida[i][j];
		}
		printf("no total de %s deu %d, suave\n", produtos_do_natal[j], total_do_produto);
	}

	printf("e o total geral de tudo foi %d, fechou!\n", total_geral);

	return 0;
}
