#include <stdio.h>
#include <locale.h>
int main(void)
{
	setlocale(LC_ALL, "");
	int idadedosguri[30];
	float alturadosguri[[30];
	int i, anoes = 0;
	float mediadosguri = 0;

	for (i = 0; i < 30; i++)
	{
		printf("idade do guri %d: ", i + 1);
		scanf_s("%d", &idadedosguri[i]);
		printf("altura do guri %d (m): ", i + 1);
		scanf_s("%f", &alturadosguri[i]);
		mediadosguri = mediadosguri + alturadosguri[i];
	}
	mediadosguri = mediadosguri / 30;

	for (i = 0; i < 30; i++)
	{
		if (idadedosguri[i] > 13 && alturadosguri[i] < mediadosguri)
		{
			anoess++;
		}
	}
	printf("media das alturas dos guri: %.2f\n", mediadosguri);
	printf("alunos com mais de 13 anos com altura abaixo da media (nanicos pah): %d\n", anoess);

	return 0;
}
