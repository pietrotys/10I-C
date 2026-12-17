#include <stdio.h>
#include <locale.h>

int main(void)
{
    setlocale(LC_ALL, "");

    char *nomes[10] = { "Antonio", "Anabela", "Beatriz", "Bernardo", "Clara",
        "Carlos", "Diana", "Diogo", "Elisabete", "Eurico" };

    char *disciplinas[10] = { "Portugues", "Ingles", "Fisica", "TLP", "TIC",
        "Matematica", "ACS", "Filosofia", "Quimica", "Ed.Fis." };

    int notas[10][10];
    int aluno, disciplina;
    float media;

    for (aluno = 0; aluno < 10; aluno++)
    {
        printf("Digite as notas de %s:\n", nomes[aluno]);

        for (disciplina = 0; disciplina < 10; disciplina++)
        {
            printf("  %s: ", disciplinas[disciplina]);
            scanf_s("%d", &notas[aluno][disciplina]);
        }
    }

    printf("\nMedia de cada aluno:\n");

    for (aluno = 0; aluno < 10; aluno++)
    {
        media = 0;

        for (disciplina = 0; disciplina < 10; disciplina++)
        {
            media = media + notas[aluno][disciplina];
        }

        media = media / 10;
        printf("%s ficou com media %.2f.\n", nomes[aluno], media);
    }

    printf("\nMedia de cada disciplina:\n");

    for (disciplina = 0; disciplina < 10; disciplina++)
    {
        media = 0;

        for (aluno = 0; aluno < 10; aluno++)
        {
            media = media + notas[aluno][disciplina];
        }

        media = media / 10;
        printf("%s ficou com media %.2f.\n", disciplinas[disciplina], media);
    }

    return 0;
}
