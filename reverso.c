/*
 * Exercicio 2 - O reverso da moeda
 * A molecada apresentada do fim para o inicio, tlgd?
 */
#include <stdio.h>
#include <locale.h>

int main(void)
{
	setlocale(LC_ALL, "");

	char *molecada[5] = { "Ana", "Bruno", "Carla", "Diogo", "Eva" };
	int i;

	printf("a galera do fim pro inicio, olha so:\n");
	for (i = 4; i >= 0; i--)
	{
		printf("%s\n", molecada[i]);
	}

	return 0;
}
