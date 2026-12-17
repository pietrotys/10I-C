#include <stdio.h>
#include <locale.h>

int main(void)
{
	setlocale(LC_ALL, "");

	char *nomes[5] = { "Ana", "Bruno", "Carla", "Diogo", "Eva" };
	int i;

	printf("Nomes do fim para o inicio:\n");
	for (i = 4; i >= 0; i--)
	{
		printf("%s\n", nomes[i]);
	}

	return 0;
}
