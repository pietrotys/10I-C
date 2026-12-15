/*
 * Exercicio 10 - Que notas? II
 * Versao 10x10 do exercicio anterior, com os nomes dos alunos e das
 * disciplinas em arrays para a apresentacao ficar mais daora.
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

	return 0;
}
