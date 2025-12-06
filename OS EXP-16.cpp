#include <stdio.h>

struct emp {
    int id;
    char name[20];
    int salary;
};

int main() {
    FILE *fp;
    struct emp e;
    int n, pos;

    fp = fopen("emp.dat", "wb+");

    printf("Enter number of employees: ");
    scanf("%d", &n);

    for(int i=0;i<n;i++) {
        printf("Enter id name salary: ");
        scanf("%d %s %d", &e.id, e.name, &e.salary);
        fwrite(&e, sizeof(e), 1, fp);
    }

    printf("Enter record number to read: ");
    scanf("%d", &pos);

    fseek(fp, (pos-1)*sizeof(e), 0);
    fread(&e, sizeof(e), 1, fp);

    printf("Employee: %d %s %d\n", e.id, e.name, e.salary);

    fclose(fp);
    return 0;
}

