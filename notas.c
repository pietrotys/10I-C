#include <stdio.h>
#include <locale.h>
int main(void)
{
    setlocale(LC_ALL, "");
    int notas[3][3];
    int aluno, disciplina;
    float media;
    for (aluno = 0; aluno < 3; aluno++)
    {
        for (disciplina = 0; disciplina < 3; disciplina++)
        {
            printf("Digite a nota do aluno %d na disciplina %d: ", aluno + 1, disciplina + 1);
            scanf_s("%d", &notas[aluno][disciplina]);
        }
    }

    printf("\nMedia de cada aluno:\n");
    for (aluno = 0; aluno < 3; aluno++)
    {
        media = 0;
        for (disciplina = 0; disciplina < 3; disciplina++)
        {
            media = media + notas[aluno][disciplina];
        }

        media = media / 3;
        printf("Aluno %d ficou com media %.2f.\n", aluno + 1, media);
    }
    printf("\nMedia de cada disciplina:\n");

    for (disciplina = 0; disciplina < 3; disciplina++)
    {
        media = 0;

        for (aluno = 0; aluno < 3; aluno++)
        {
            media = media + notas[aluno][disciplina];
        }

        media = media / 3;
        printf("Disciplina %d ficou com media %.2f.\n", disciplina + 1, media);
    }
    return 0;
}
