#include <stdio.h>
#include <locale.h>
int main(void)
{
	setlocale(LC_ALL, "");
	char *possantes[5] = { "Ferrari", "BMW", "Audi", "Mercedes", "Toyota" };
char respostafi;
int escolhamano, i, vaza = 0;
while (vaza == 0)
{
	printf("\nhotweels disponiveis:\n");
	for (i = 0; i < 5; i++)
	{
		printf("%d - %s\n", i + 1, possantes[i]);
	}
	printf("qual o carro que deseja saber ein? ");
	scanf_s("%d", &escolhamano);
	if (escolhamano < 1 || escolhamano > 5)
	{
		printf("esse numero nao existe, escolhe oto\n");
	}
	else
	{
		printf("o carro escolhido foi o %s, daora\n", possantes[escolhamano - 1]);
		printf("deseja sair?(s/n): ");
		scanf_s(" %c", &respostafi, 1);
		if (respostafi == 's' || respostafi == 'S')
		{
			vaza = 1;
		}
	}
}

return 0;
}
