#include <stdio.h>

int main() {
    int n;

    printf("Quantos processos? ");
    scanf("%d", &n);

    int processo[n], prioridade[n], burst[n];
    int i, j, temp;

    // Entrada dos dados
    for(i = 0; i < n; i++) {
        processo[i] = i + 1; // apenas um identificador
        printf("Burst time do processo %d: ", i + 1);
        scanf("%d", &burst[i]);
        printf("Prioridade do processo %d (menor valor = maior prioridade): ", i + 1);
        scanf("%d", &prioridade[i]);
    }

    // Ordenação por prioridade (menor valor = maior prioridade)
    for(i = 0; i < n - 1; i++) {
        for(j = i + 1; j < n; j++) {
            if(prioridade[j] < prioridade[i]) {
                // troca prioridade
                temp = prioridade[i];
                prioridade[i] = prioridade[j];
                prioridade[j] = temp;

                // troca burst
                temp = burst[i];
                burst[i] = burst[j];
                burst[j] = temp;

                // troca identificador
                temp = processo[i];
                processo[i] = processo[j];
                processo[j] = temp;
            }
        }
    }

    int tempo_espera[n], tempo_turnaround[n];
    int tempo_total = 0;

    // Cálculo do tempo de espera
    tempo_espera[0] = 0;

    for(i = 1; i < n; i++) {
        tempo_espera[i] = tempo_espera[i - 1] + burst[i - 1];
    }

    // Cálculo do turnaround
    for(i = 0; i < n; i++) {
        tempo_turnaround[i] = tempo_espera[i] + burst[i];
    }

    // Exibição dos resultados
    printf("\nProcesso\tPrioridade\tBurst\tEspera\tTurnaround\n");
    for(i = 0; i < n; i++) {
        printf("P%d\t\t%d\t\t%d\t%d\t%d\n",
               processo[i], prioridade[i], burst[i],
               tempo_espera[i], tempo_turnaround[i]);
    }

    return 0;
}
