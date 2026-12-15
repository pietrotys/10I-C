/*
 * Exercicio 11 - Que notas? III
 * A partir da matriz 10x10 do exercicio anterior, apresenta tambem a
 * melhor nota de todas, com o nome do aluno e da disciplina.
 * Versao "esse e o craque, papo reto".
 */
#include <stdio.h>
#include <locale.h>

int main(void)
{
	setlocale(LC_ALL, "");

	char *nomes_da_galera[10] = { "Antonio", "Anabela", "Beatriz", "Bernardo", "Clara",
		"Carlos", "Diana", "Diogo", "Elisabete", "Eurico" };
	char *materias_do_ano[10] = { "Portugues", "Ingles", "Fisica", "TLP", "TIC",
		"Matematica", "ACS", "Filosofia", "Quimica", "Ed.Fis." };
	int boletim_da_molecada[10][10];
	int aluno_fi, materia_fi;
	int aluno_craque = 0, materia_craque = 0;
	float media_fi;

	for (aluno_fi = 0; aluno_fi < 10; aluno_fi++)
	{
		printf("bora lancar as notas de %s, chefe:\n", nomes_da_galera[aluno_fi]);
		for (materia_fi = 0; materia_fi < 10; materia_fi++)
		{
			printf("  %s: ", materias_do_ano[materia_fi]);
			scanf_s("%d", &boletim_da_molecada[aluno_fi][materia_fi]);
		}
	}

	printf("\nmedia da galera por aluno:\n");
	for (aluno_fi = 0; aluno_fi < 10; aluno_fi++)
	{
		media_fi = 0;
		for (materia_fi = 0; materia_fi < 10; materia_fi++)
		{
			media_fi = media_fi + boletim_da_molecada[aluno_fi][materia_fi];
		}
		media_fi = media_fi / 10;
		printf("%s tirou %.2f de media, tlgd?\n", nomes_da_galera[aluno_fi], media_fi);
	}

	printf("\nmedia por materia, na regua:\n");
	for (materia_fi = 0; materia_fi < 10; materia_fi++)
	{
		media_fi = 0;
		for (aluno_fi = 0; aluno_fi < 10; aluno_fi++)
		{
			media_fi = media_fi + boletim_da_molecada[aluno_fi][materia_fi];
		}
		media_fi = media_fi / 10;
		printf("%s deu %.2f de media, suave\n", materias_do_ano[materia_fi], media_fi);
	}

	for (aluno_fi = 0; aluno_fi < 10; aluno_fi++)
	{
		for (materia_fi = 0; materia_fi < 10; materia_fi++)
		{
			if (boletim_da_molecada[aluno_fi][materia_fi]
				> boletim_da_molecada[aluno_craque][materia_craque])
			{
				aluno_craque = aluno_fi;
				materia_craque = materia_fi;
			}
		}
	}

	printf("\na melhor nota de todas foi %d, do aluno %s na disciplina %s - esse e o craque, papo reto!\n",
		boletim_da_molecada[aluno_craque][materia_craque],
		nomes_da_galera[aluno_craque],
		materias_do_ano[materia_craque]);

	return 0;
}
