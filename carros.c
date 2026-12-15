/*
 * Slides 4-6 - Arrays de strings (carros)
 * Versao com o linguajar da galera: "hotweels", "ein", "oto", "daora"...
 */
#include <stdio.h>
#include <locale.h>

int main(void)
{
	setlocale(LC_ALL, "");

	char *possantes[5] = { "Ferrari", "BMW", "Audi", "Mercedes", "Toyota" };
	char resposta_fi;
	int escolha_mano, i, vaza = 0;

	while (vaza == 0)
	{
		printf("\nhotweels disponiveis:\n");
		for (i = 0; i < 5; i++)
		{
			printf("%d - %s\n", i + 1, possantes[i]);
		}

		printf("qual o carro que deseja saber ein? ");
		scanf_s("%d", &escolha_mano);

		if (escolha_mano < 1 || escolha_mano > 5)
		{
			printf("esse numero nao existe, escolhe oto\n");
		}
		else
		{
			printf("o carro escolhido foi o %s, daora\n", possantes[escolha_mano - 1]);

			printf("deseja sair?(s/n): ");
			scanf_s(" %c", &resposta_fi, 1);

			if (resposta_fi == 's' || resposta_fi == 'S')
			{
				vaza = 1;
			}
		}
	}

	return 0;
}
