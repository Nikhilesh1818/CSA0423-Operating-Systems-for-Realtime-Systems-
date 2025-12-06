#include <stdio.h>

int main() {
    int n = 3, m = 3;
    int alloc[3][3] = {
        {0,1,0},
        {1,0,1},
        {1,1,0}
    };
    int max[3][3] = {
        {1,1,0},
        {1,1,1},
        {1,1,1}
    };
    int avail[3] = {1,1,1};
    int need[3][3];
    int finish[3] = {0};
    int work[3];
    int seq[3], k = 0;

    for(int j = 0; j < m; j++) work[j] = avail[j];
    for(int i = 0; i < n; i++)
        for(int j = 0; j < m; j++)
            need[i][j] = max[i][j] - alloc[i][j];

    for(int pass = 0; pass < n; pass++) {
        for(int i = 0; i < n; i++) {
            if(finish[i]) continue;
            int ok = 1;
            for(int j = 0; j < m; j++) if(need[i][j] > work[j]) { ok = 0; break; }
            if(ok) {
                for(int j = 0; j < m; j++) work[j] += alloc[i][j];
                seq[k++] = i;
                finish[i] = 1;
            }
        }
    }

    if(k == n) {
        printf("System is in safe state\nSafe sequence: ");
        for(int i = 0; i < k; i++) {
            printf("P%d", seq[i]);
            if(i < k-1) printf(" -> ");
        }
        printf("\n");
    } else {
        printf("System is NOT in safe state\n");
    }

    return 0;
}

