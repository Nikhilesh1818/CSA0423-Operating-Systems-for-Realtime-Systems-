#include <stdio.h>

int main() {
    int n;
    printf("Enter no. of processes: ");
    scanf("%d", &n);

    int bt[n], pr[n], p[n], i, j, temp;

    for (i = 0; i < n; i++) {
        p[i] = i + 1;
        printf("Burst time of P%d: ", i + 1);
        scanf("%d", &bt[i]);
        printf("Priority of P%d: ", i + 1);
        scanf("%d", &pr[i]);
    }

    for (i = 0; i < n - 1; i++)            // sort by priority
        for (j = i + 1; j < n; j++)
            if (pr[j] > pr[i]) {
                temp = pr[i]; pr[i] = pr[j]; pr[j] = temp;
                temp = bt[i]; bt[i] = bt[j]; bt[j] = temp;
                temp = p[i];  p[i] = p[j];   p[j] = temp;
            }

    int wt = 0, tat;

    printf("\nP\tPr\tBT\tWT\tTAT\n");
    for (i = 0; i < n; i++) {
        tat = wt + bt[i];
        printf("P%d\t%d\t%d\t%d\t%d\n", p[i], pr[i], bt[i], wt, tat);
        wt += bt[i];
    }

    return 0;
}

