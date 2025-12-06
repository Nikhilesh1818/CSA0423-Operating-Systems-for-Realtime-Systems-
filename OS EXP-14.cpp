#include <stdio.h>
#include <string.h>

struct file {
    char name[20];
} f[10];

int main() {
    int n;
    printf("Enter number of files: ");
    scanf("%d", &n);

    for(int i=0;i<n;i++) {
        printf("Enter file name: ");
        scanf("%s", f[i].name);
    }

    printf("Files in directory:\n");
    for(int i=0;i<n;i++)
        printf("%s\n", f[i].name);

    return 0;
}

