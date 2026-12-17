include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <locale.h>
int main(void)
{
    setlocale(LC_ALL, "");
    srand((unsigned int)time(NULL));
    int segredo[4], tentativa[4];
    int i, tentativas = 0, valido, acertosPosicao = 0, acertosTotal;
    int zerosSegredo, unsSegredo, zerosTentativa, unsTentativa;

    for (i = 0; i < 4; i++)
    {
        segredo[i] = rand() % 2;
    }
    while (acertosPosicao != 4)
    {
        valido = 1;
        printf("\nTentativa %d - Digite 4 algarismos (0 ou 1) separados por espaco: ", tentativas + 1);

        for (i = 0; i < 4; i++)
        {
            scanf_s("%d", &tentativa[i]);

            if (tentativa[i] != 0 && tentativa[i] != 1)
            {
                valido = 0;
            }
        }

        if (valido == 0)
        {
            printf("Digite apenas 0 e 1. Tente novamente.\n");
        }
        else
        {
            tentativas++;
            acertosPosicao = 0;
            zerosSegredo = 0;
            unsSegredo = 0;
            zerosTentativa = 0;
            unsTentativa = 0;
            for (i = 0; i < 4; i++)
            {
                if (tentativa[i] == segredo[i])
                {
                    acertosPosicao++;
                }

                if (segredo[i] == 0)
                {
                    zerosSegredo++;
                }
                else
                {
                    unsSegredo++;
                }

                if (tentativa[i] == 0)
                {
                    zerosTentativa++;
                }
                else
                {
                    unsTentativa++;
                }
            }

            if (zerosSegredo < zerosTentativa)
            {
                acertosTotal = zerosSegredo;
            }
            else
            {
                acertosTotal = zerosTentativa;
            }

            if (unsSegredo < unsTentativa)
            {
                acertosTotal = acertosTotal + unsSegredo;
            }
            else
            {
                acertosTotal = acertosTotal + unsTentativa;
            }

            printf("Voce acertou %d algarismo(s), sendo %d na posicao certa.\n", acertosTotal, acertosPosicao);
        }
    }

    printf("Parabens! Voce acertou o codigo em %d tentativa(s)!\n", tentativas);
    printf("O codigo secreto era:");
    for (i = 0; i < 4; i++)
    {
        printf(" %d", segredo[i]);
    }
    printf("\n");
    return 0;
}
