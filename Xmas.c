#include <stdio.h>
#include <locale.h>

int main(void)
{
	setlocale(LC_ALL, "");

	char *nomesdagalera[3] = { "matheus", "lavanya", "clara" };
	char *produtosdonatal[3] = { "bolo", "champagne", "xmasscandy" };
	int i, j, qtdtrazida[3][3], totalgeral = 0, totaldapessoa, totaldoproduto;

	for (i = 0; i < 3; i++)
	{
		for (j = 0; j < 3; j++)
		{
			printf("%s trouxe quantos %s, fi? ", nomesdagalera[i], produtosdonatal[j]);
			scanf_s("%d", &qtdtrazida[i][j]);
			totalgeral = totalgeral + qtdtrazida[i][j];
		}
	}

	for (i = 0; i < 3; i++)
	{
		totaldapessoa = 0;
		for (j = 0; j < 3; j++)
		{
			totaldapessoa = totaldapessoa + qtdtrazida[i][j];
		}
		printf("o total que %s trouxe foi %d, u kn?\n", nomesdagalera[i], totaldapessoa);
	}

	for (j = 0; j < 3; j++)
	{
		totaldoproduto = 0;
		for (i = 0; i < 3; i++)
		{
			totaldoproduto = totaldoproduto + qtdtrazida[i][j];
		}
		printf("no total de %s deu %d\n", produtosdonatal[j], totaldoproduto);
	}

	printf("e o total geral de tudo foi %d\n", totalgeral);

	return 0;
}
