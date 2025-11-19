#include <stdio.h>

int main() {
    int n, quantum;

    printf("Quantos processos? ");
    scanf("%d", &n);

    int burst[n], restante[n];
    int i, tempo = 0;
    int finalizados = 0;

    printf("Informe o quantum: ");
    scanf("%d", &quantum);

    // Entrada dos burst times
    for (i = 0; i < n; i++) {
        printf("Burst time do processo %d: ", i + 1);
        scanf("%d", &burst[i]);
        restante[i] = burst[i]; // copia para controle
    }

    // Round Robin
    while (finalizados < n) {
        for (i = 0; i < n; i++) {
            if (restante[i] > 0) {

                if (restante[i] > quantum) {
                    tempo += quantum;
                    restante[i] -= quantum;
                } else {
                    tempo += restante[i];
                    restante[i] = 0;
                    printf("Processo %d terminou no tempo %d\n", i + 1, tempo);
                    finalizados++;
                }

            }
        }
    }

    return 0;
}

