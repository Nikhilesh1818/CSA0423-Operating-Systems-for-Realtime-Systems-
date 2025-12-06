#include <stdio.h>

int main() {
    int n, i;
    printf("Enter processes: ");
    scanf("%d", &n);

    int bt[n], pr[n], rem[n], wt[n], tat[n];
    for (i = 0; i < n; i++) {
        printf("BT of P%d: ", i+1);
        scanf("%d", &bt[i]);
        printf("Priority of P%d: ", i+1);
        scanf("%d", &pr[i]);
        rem[i] = bt[i];
    }

    int completed = 0, time = 0;

    while (completed < n) {
        int maxPr = -1, idx = -1;

        for (i = 0; i < n; i++)
            if (rem[i] > 0 && pr[i] > maxPr) {
                maxPr = pr[i];
                idx = i;
            }

        rem[idx]--;   // execute 1 unit
        time++;

        if (rem[idx] == 0) {
            completed++;
            tat[idx] = time;
            wt[idx] = tat[idx] - bt[idx];
        }
    }

    printf("\nP\tPr\tBT\tWT\tTAT\n");
    for (i = 0; i < n; i++)
        printf("P%d\t%d\t%d\t%d\t%d\n", i+1, pr[i], bt[i], wt[i], tat[i]);

    return 0;
}

