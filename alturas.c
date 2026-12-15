/*
 * Exercicio 4 - Nas alturas
 * Linguajar: "guri", "nanicos pah", "media dos guri"
 */
#include <stdio.h>
#include <locale.h>

int main(void)
{
	setlocale(LC_ALL, "");

	int idades_da_gurizada[30];
	float alturas_da_gurizada[30];
	int i, qtd_nanicos = 0;
	float media_dos_guri = 0;

	for (i = 0; i < 30; i++)
	{
		printf("idade do guri %d: ", i + 1);
		scanf_s("%d", &idades_da_gurizada[i]);
		printf("altura do guri %d (m): ", i + 1);
		scanf_s("%f", &alturas_da_gurizada[i]);
		media_dos_guri = media_dos_guri + alturas_da_gurizada[i];
	}

	media_dos_guri = media_dos_guri / 30;

	for (i = 0; i < 30; i++)
	{
		if (idades_da_gurizada[i] > 13 && alturas_da_gurizada[i] < media_dos_guri)
		{
			qtd_nanicos++;
		}
	}

	printf("media das alturas dos guri: %.2f\n", media_dos_guri);
	printf("alunos com mais de 13 anos com altura abaixo da media (nanicos pah): %d\n", qtd_nanicos);

	return 0;
}
