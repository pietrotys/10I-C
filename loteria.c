#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <locale.h>
int main(void)
{
    setlocale(LC_ALL, "");
    srand((unsigned int)time(NULL));

    int chave[5], palpites[5], usados[5] = { 0 };
    int i, j, troca, acertos = 0, valido;
    for (i = 0; i < 5; i++)
    {
        do
        {
            chave[i] = rand() % 50 + 1;
            valido = 1;
            for (j = 0; j < i; j++)
            {
                if (chave[i] == chave[j])
                {
                    valido = 0;
                }
            }
        } while (valido == 0);
    }
    for (i = 0; i < 5; i++)
    {
        do
        {
            printf("Digite o palpite %d (1 a 50): ", i + 1);
            scanf_s("%d", &palpites[i]);
            valido = palpites[i] >= 1 && palpites[i] <= 50;
            if (valido == 0)
            {
                printf("Numero invalido! Tente novamente.\n");
            }
        } while (valido == 0);
    }
    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 5; j++)
        {
            if (palpites[i] == chave[j] && usados[j] == 0)
            {
                acertos++;
                usados[j] = 1;
                break;
            }
        }
    }

    for (i = 0; i < 4; i++)
    {
        for (j = i + 1; j < 5; j++)
        {
            if (chave[i] > chave[j])
            {
                troca = chave[i];
                chave[i] = chave[j];
                chave[j] = troca;
            }
        }
    }

    printf("\nA chave sorteada foi:");
    for (i = 0; i < 5; i++)
    {
        printf(" %d", chave[i]);
    }
     printf("\nVoce acertou %d numero(s)!\n", acertos);
    if (acertos == 5)
    {
        printf("Parabens! Acertou todos os numeros!\n");
        printf("Pode comemorar!\n");
    }

    return 0;
}
