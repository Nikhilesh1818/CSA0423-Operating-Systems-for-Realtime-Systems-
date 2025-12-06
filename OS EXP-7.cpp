#include <stdio.h>

int main() {
    int n;
    printf("Enter processes: ");
    scanf("%d", &n);

    int bt[n], p[n], i, j;

    for (i = 0; i < n; i++) {
        p[i] = i + 1;
        printf("BT of P%d: ", i+1);
        scanf("%d", &bt[i]);
    }

    for (i = 0; i < n-1; i++)          // sort by burst time
        for (j = i+1; j < n; j++)
            if (bt[j] < bt[i]) {
                int t = bt[i]; bt[i] = bt[j]; bt[j] = t;
                t = p[i];  p[i] = p[j];  p[j] = t;
            }

    int wt = 0;
    printf("\nP\tBT\tWT\tTAT\n");
    for (i = 0; i < n; i++) {
        int tat = wt + bt[i];
        printf("P%d\t%d\t%d\t%d\n", p[i], bt[i], wt, tat);
        wt += bt[i];
    }

    return 0;
}

