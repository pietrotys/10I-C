/*
 * Exercicio 8 - Que maravilha, uma partida de futebol
 * Conta os votos para o melhor jogador (camisas 1 a 23).
 * O numero 0 encerra a votacao; numeros invalidos mostram um aviso.
 * No final mostra o total, os jogadores com votos e o craque da partida.
 * Versao "papo reto, fi".
 */
#include <stdio.h>
#include <locale.h>

int main(void)
{
	setlocale(LC_ALL, "");

	int votos_da_galera[24] = { 0 };
	int camisas_do_role[23], qtd_votos_da_galera[23];
	int camisa_fi, total_de_votos_mano = 0, craque_do_role = 1, qtd_com_voto_fi = 0;
	int i, j, troca;

	printf("manda o numero da camisa do jogador (1-23; 0 para sair), chefe\n");
	printf("manda a camisa, fi: ");
	scanf_s("%d", &camisa_fi);

	while (camisa_fi != 0)
	{
		if (camisa_fi < 1 || camisa_fi > 23)
		{
			printf("esse numero nao rola, mano. Manda um entre 1 e 23.\n");
		}
		else
		{
			votos_da_galera[camisa_fi]++;
		}

		printf("manda a camisa, fi: ");
		scanf_s("%d", &camisa_fi);
	}

	for (i = 1; i <= 23; i++)
	{
		total_de_votos_mano = total_de_votos_mano + votos_da_galera[i];
		if (votos_da_galera[i] > 0)
		{
			camisas_do_role[qtd_com_voto_fi] = i;
			qtd_votos_da_galera[qtd_com_voto_fi] = votos_da_galera[i];
			qtd_com_voto_fi++;
		}
	}

	printf("\ne ai, resultado da votacao:\n");
	if (total_de_votos_mano == 1)
	{
		printf("foram contados 1 voto, tlgd?\n");
	}
	else
	{
		printf("foram contados %d votos, tlgd?\n", total_de_votos_mano);
	}

	if (total_de_votos_mano > 0)
	{
		/* Ordena os jogadores com votos (mais votados primeiro) */
		for (i = 0; i < qtd_com_voto_fi - 1; i++)
		{
			for (j = i + 1; j < qtd_com_voto_fi; j++)
			{
				if (qtd_votos_da_galera[j] > qtd_votos_da_galera[i]
					|| (qtd_votos_da_galera[j] == qtd_votos_da_galera[i]
						&& camisas_do_role[j] < camisas_do_role[i]))
				{
					troca = qtd_votos_da_galera[i];
					qtd_votos_da_galera[i] = qtd_votos_da_galera[j];
					qtd_votos_da_galera[j] = troca;
					troca = camisas_do_role[i];
					camisas_do_role[i] = camisas_do_role[j];
					camisas_do_role[j] = troca;
				}
			}
		}

		for (i = 0; i < qtd_com_voto_fi; i++)
		{
			if (qtd_votos_da_galera[i] == 1)
			{
				printf("o jogador %d levou %.1f%% dos votos (1 voto), olha so\n",
					camisas_do_role[i], 100.0 * qtd_votos_da_galera[i] / total_de_votos_mano);
			}
			else
			{
				printf("o jogador %d levou %.1f%% dos votos (%d votos), daora\n",
					camisas_do_role[i], 100.0 * qtd_votos_da_galera[i] / total_de_votos_mano,
					qtd_votos_da_galera[i]);
			}
		}

		for (i = 2; i <= 23; i++)
		{
			if (votos_da_galera[i] > votos_da_galera[craque_do_role])
			{
				craque_do_role = i;
			}
		}

		if (votos_da_galera[craque_do_role] == 1)
		{
			printf("o craque da partida foi o jogador %d, com 1 voto, tipo %.1f%% de todos os votos, papo reto\n",
				craque_do_role, 100.0 * votos_da_galera[craque_do_role] / total_de_votos_mano);
		}
		else
		{
			printf("o craque da partida foi o jogador %d, com %d votos, tipo %.1f%% de todos os votos, papo reto\n",
				craque_do_role, votos_da_galera[craque_do_role],
				100.0 * votos_da_galera[craque_do_role] / total_de_votos_mano);
		}
	}

	return 0;
}
