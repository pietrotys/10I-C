#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <locale.h>

int main(void)
{
    setlocale(LC_ALL, "");
    srand((unsigned int)time(NULL));

    int segredo[5], tentativa[5];
    int jogadas[5][10];
    int opcao, i, jogada, valido, ganhou;
    int acertosTotal, acertosPosicao, umSegredo, doisSegredo, umTentativa, doisTentativa;

    do
    {
        printf("\n=== Mastermind 5x10 ===\n");
        printf("1 - Jogar\n");
        printf("0 - Sair\n");
        printf("Escolha uma opcao: ");
        scanf_s("%d", &opcao);

        switch (opcao)
        {
            case 1:
                for (i = 0; i < 5; i++)
                {
                    segredo[i] = rand() % 2 + 1;
                }

                ganhou = 0;
                jogada = 0;

                while (jogada < 10 && ganhou == 0)
                {
                    valido = 1;
                    printf("\nJogada %d de 10 - Digite 5 valores (1 ou 2) separados por espaco: ",
                        jogada + 1);

                    for (i = 0; i < 5; i++)
                    {
                        scanf_s("%d", &tentativa[i]);

                        if (tentativa[i] != 1 && tentativa[i] != 2)
                        {
                            valido = 0;
                        }
                    }

                    if (valido == 0)
                    {
                        printf("Digite apenas 1 e 2. Tente novamente.\n");
                    }
                    else
                    {
                        acertosPosicao = 0;
                        umSegredo = 0;
                        doisSegredo = 0;
                        umTentativa = 0;
                        doisTentativa = 0;

                        for (i = 0; i < 5; i++)
                        {
                            jogadas[i][jogada] = tentativa[i];

                            if (tentativa[i] == segredo[i])
                            {
                                acertosPosicao++;
                            }
                            if (segredo[i] == 1)
                            {
                                umSegredo++;
                            }
                            else
                            {
                                doisSegredo++;
                            }
                            if (tentativa[i] == 1)
                            {
                                umTentativa++;
                            }
                            else
                            {
                                doisTentativa++;
                            }
                        }

                        if (umSegredo < umTentativa)
                        {
                            acertosTotal = umSegredo;
                        }
                        else
                        {
                            acertosTotal = umTentativa;
                        }

                        if (doisSegredo < doisTentativa)
                        {
                            acertosTotal = acertosTotal + doisSegredo;
                        }
                        else
                        {
                            acertosTotal = acertosTotal + doisTentativa;
                        }

                        printf("Voce acertou %d bola(s), sendo %d na posicao certa.\n",
                            acertosTotal, acertosPosicao);

                        if (acertosPosicao == 5)
                        {
                            printf("Parabens! Voce acertou o codigo em %d jogada(s)!\n",
                                jogada + 1);
                            ganhou = 1;
                        }
                        else
                        {
                            jogada++;

                            if (jogada == 10)
                            {
                                printf("Voce atingiu as 10 jogadas. Nao foi dessa vez!\n");
                            }
                        }
                    }
                }

                if (ganhou == 0)
                {
                    printf("O codigo secreto era:");

                    for (i = 0; i < 5; i++)
                    {
                        printf(" %d", segredo[i]);
                    }

                    printf("\n");
                }
                break;

            case 0:
                break;

            default:
                printf("Opcao invalida! Escolha novamente.\n");
        }
    } while (opcao != 0);

    return 0;
}
