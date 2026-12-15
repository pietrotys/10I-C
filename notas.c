/*
 * Exercicio 9 - Que notas?
 * Matriz 3x3 (3 alunos x 3 disciplinas): medias por aluno e por disciplina.
 * Versao "molecada", "tlgd?", "suave".
 */
#include <stdio.h>
#include <locale.h>

int main(void)
{
	setlocale(LC_ALL, "");

	int boletim_da_molecada[3][3];
	int aluno_fi, materia_fi;
	float media_fi;

	for (aluno_fi = 0; aluno_fi < 3; aluno_fi++)
	{
		for (materia_fi = 0; materia_fi < 3; materia_fi++)
		{
			printf("manda a nota do aluno %d na disciplina %d, fi: ", aluno_fi + 1, materia_fi + 1);
			scanf_s("%d", &boletim_da_molecada[aluno_fi][materia_fi]);
		}
	}

	printf("\nmedia da molecada por aluno:\n");
	for (aluno_fi = 0; aluno_fi < 3; aluno_fi++)
	{
		media_fi = 0;
		for (materia_fi = 0; materia_fi < 3; materia_fi++)
		{
			media_fi = media_fi + boletim_da_molecada[aluno_fi][materia_fi];
		}
		media_fi = media_fi / 3;
		printf("aluno %d ficou com %.2f de media, tlgd?\n", aluno_fi + 1, media_fi);
	}

	printf("\nmedia por materia, olha so:\n");
	for (materia_fi = 0; materia_fi < 3; materia_fi++)
	{
		media_fi = 0;
		for (aluno_fi = 0; aluno_fi < 3; aluno_fi++)
		{
			media_fi = media_fi + boletim_da_molecada[aluno_fi][materia_fi];
		}
		media_fi = media_fi / 3;
		printf("disciplina %d deu %.2f, suave\n", materia_fi + 1, media_fi);
	}

	return 0;
}
