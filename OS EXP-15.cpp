#include <stdio.h>
#include <string.h>

struct dir {
    char name[20];
    char files[10][20];
    int fileCount;
} d[10];

int main() {
    int nd;
    printf("Enter number of directories: ");
    scanf("%d", &nd);

    for(int i=0;i<nd;i++) {
        printf("Enter directory name: ");
        scanf("%s", d[i].name);
        printf("Enter number of files in %s: ", d[i].name);
        scanf("%d", &d[i].fileCount);

        for(int j=0;j<d[i].fileCount;j++) {
            printf("Enter file name: ");
            scanf("%s", d[i].files[j]);
        }
    }

    printf("\nTwo Level Directory Structure:\n");
    for(int i=0;i<nd;i++) {
        printf("%s:\n", d[i].name);
        for(int j=0;j<d[i].fileCount;j++)
            printf("  %s\n", d[i].files[j]);
    }

    return 0;
}

