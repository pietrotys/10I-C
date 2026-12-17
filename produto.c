#include <stdio.h>
#include <locale.h>

int main(void)
{
    setlocale(LC_ALL, "");

    char *produtos[5] = { "Batatas", "Cenouras", "Couves", "Alfaces", "Brocolos" };
    char *meses[12] = { "Janeiro", "Fevereiro", "Marco", "Abril", "Maio", "Junho",
        "Julho", "Agosto", "Setembro", "Outubro", "Novembro", "Dezembro" };

    int gastos[5][12];
    int i, j, opcao, produto, mes, quantidade, total;

    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < 12; j++)
        {
            printf("%s em %s, qual foi o gasto? ", produtos[i], meses[j]);
            scanf_s("%d", &gastos[i][j]);
        }
    }

    do
    {
        printf("\nEscolha uma opcao:\n");
        printf("0 - Sair\n");
        printf("1 - Ver os totais de cada mes\n");
        printf("2 - Ver os totais por produto\n");
        printf("3 - Inserir valores\n");
        printf("Opcao: ");
        scanf_s("%d", &opcao);

        switch (opcao)
        {
            case 0:
                break;

            case 1:
                printf("\nTotais de cada mes:\n");

                for (j = 0; j < 12; j++)
                {
                    total = 0;

                    for (i = 0; i < 5; i++)
                    {
                        total = total + gastos[i][j];
                    }

                    printf("%s: %d no total.\n", meses[j], total);
                }
                break;

            case 2:
                printf("\nTotais por produto:\n");

                for (i = 0; i < 5; i++)
                {
                    total = 0;

                    for (j = 0; j < 12; j++)
                    {
                        total = total + gastos[i][j];
                    }

                    printf("%s: %d no ano.\n", produtos[i], total);
                }
                break;

            case 3:
                printf("Qual produto (1-5)? ");
                scanf_s("%d", &produto);

                printf("Qual mes (1-12)? ");
                scanf_s("%d", &mes);

                printf("Qual a quantidade? ");
                scanf_s("%d", &quantidade);

                if (produto >= 1 && produto <= 5
                    && mes >= 1 && mes <= 12)
                {
                    gastos[produto - 1][mes - 1] = quantidade;
                    printf("Valor atualizado com sucesso!\n");
                }
                else
                {
                    printf("Produto ou mes invalido!\n");
                }
                break;

            default:
                printf("Opcao invalida! Tente novamente.\n");
        }
    } while (opcao != 0);

    return 0;
}
