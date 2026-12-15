/*
 * Exercicio 7 - Temperatura
 * Le a temperatura media de cada mes do ano, calcula a media anual e
 * mostra os meses cuja temperatura ficou acima da media anual.
 * Versao "ta quente hein, fi".
 */
#include <stdio.h>
#include <locale.h>

int main(void)
{
	setlocale(LC_ALL, "");

	char *meses_do_ano[12] = {
		"Janeiro", "Fevereiro", "Marco", "Abril", "Maio", "Junho",
		"Julho", "Agosto", "Setembro", "Outubro", "Novembro", "Dezembro"
	};
	float temperaturas_do_clima[12];
	float media_anual_fi = 0;
	int i;

	for (i = 0; i < 12; i++)
	{
		printf("fala a temperatura media de %s, fi: ", meses_do_ano[i]);
		scanf_s("%f", &temperaturas_do_clima[i]);
		media_anual_fi = media_anual_fi + temperaturas_do_clima[i];
	}

	media_anual_fi = media_anual_fi / 12;

	printf("\nmedia anual deu %.2f, tlgd?\n", media_anual_fi);
	printf("os meses que ficaram acima da media anual foram:\n");

	for (i = 0; i < 12; i++)
	{
		if (temperaturas_do_clima[i] > media_anual_fi)
		{
			printf("%d - %s: %.2f (esse passou da media, hein)\n",
				i + 1, meses_do_ano[i], temperaturas_do_clima[i]);
		}
	}

	return 0;
}
