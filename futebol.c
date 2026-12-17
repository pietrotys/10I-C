#include <stdio.h>
#include <locale.h>
int main(void)
{
    setlocale(LC_ALL, "");
    int votos[24] = { 0 };
    int camisas[23], quantidades[23];
    int camisa, totalVotos = 0, melhorJogador = 1, jogadoresVotados = 0;
    int i, j, troca;
    printf("Digite o numero da camisa do jogador (1-23; 0 para sair).\n");
    printf("Digite a camisa: ");
    scanf_s("%d", &camisa);
    while (camisa != 0)
    {
        if (camisa < 1 || camisa > 23)
        {
            printf("Numero invalido! Digite um numero entre 1 e 23.\n");
        }
        else
        {
            votos[camisa]++;
        }

        printf("Digite a camisa: ");
        scanf_s("%d", &camisa);
    }

    for (i = 1; i <= 23; i++)
    {
        totalVotos = totalVotos + votos[i];
        if (votos[i] > 0)
        {
            camisas[jogadoresVotados] = i;
            quantidades[jogadoresVotados] = votos[i];
            jogadoresVotados++;
        }
    }

    printf("\nResultado da votacao:\n");
    if (totalVotos == 1)
    {
        printf("Foi contado 1 voto.\n");
    }
    else
    {
        printf("Foram contados %d votos.\n", totalVotos);
    }

    if (totalVotos > 0)
    {
        for (i = 0; i < jogadoresVotados - 1; i++)
        {
            for (j = i + 1; j < jogadoresVotados; j++)
            {
                if (quantidades[j] > quantidades[i]
                    || (quantidades[j] == quantidades[i]
                        && camisas[j] < camisas[i]))
                {
                    troca = quantidades[i];
                    quantidades[i] = quantidades[j];
                    quantidades[j] = troca;
                    troca = camisas[i];
                    camisas[i] = camisas[j];
                    camisas[j] = troca;
                }
            }
        }

        for (i = 0; i < jogadoresVotados; i++)
        {
            if (quantidades[i] == 1)
            {
                printf("O jogador %d recebeu %.1f%% dos votos (1 voto).\n",
                    camisas[i], 100.0 * quantidades[i] / totalVotos);
            }
            else
            {
                printf("O jogador %d recebeu %.1f%% dos votos (%d votos).\n",
                    camisas[i], 100.0 * quantidades[i] / totalVotos,
                    quantidades[i]);
            }
        }

        for (i = 2; i <= 23; i++)
        {
            if (votos[i] > votos[melhorJogador])
            {
                melhorJogador = i;
            }
        }

        if (votos[melhorJogador] == 1)
        {
            printf("\nO jogador mais votado foi o numero %d, com 1 voto (%.1f%% do total). Boa escolha!\n",
                melhorJogador, 100.0 * votos[melhorJogador] / totalVotos);
        }
        else
        {
            printf("\nO jogador mais votado foi o numero %d, com %d votos (%.1f%% do total). Boa escolha!\n",
                melhorJogador, votos[melhorJogador],
                100.0 * votos[melhorJogador] / totalVotos);
        }
    }

    return 0;
}
