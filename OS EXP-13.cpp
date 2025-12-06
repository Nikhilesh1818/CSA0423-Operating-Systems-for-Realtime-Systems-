#include <stdio.h>

int main() {
    int block[3] = {100, 300, 200};
    int process[3] = {90, 140, 70};
    int alloc[3] = {-1, -1, -1};

    for(int i=0;i<3;i++)
        for(int j=0;j<3;j++)
            if(block[j] >= process[i]) {
                alloc[i] = j;
                block[j] -= process[i];
                break;
            }

    for(int i=0;i<3;i++)
        if(alloc[i] != -1)
            printf("Process %d -> Block %d\n", i+1, alloc[i]+1);
        else
            printf("Process %d Not Allocated\n", i+1);

    return 0;
}

