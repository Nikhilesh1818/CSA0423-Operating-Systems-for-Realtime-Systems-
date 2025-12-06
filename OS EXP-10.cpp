#include <stdio.h>
#include <string.h>
#include <sys/ipc.h>
#include <sys/msg.h>
#include <unistd.h>

struct msg {
    long type;
    char text[50];
};

int main() {
    int mq = msgget(IPC_PRIVATE, 0666 | IPC_CREAT);
    if (mq < 0) return 1;

    if (fork() == 0) {   
        struct msg r;
        msgrcv(mq, &r, sizeof(r.text), 1, 0);
        printf("Child got: %s\n", r.text);
    } 
    else {             
        struct msg s = {1, "Hello from parent"};
        msgsnd(mq, &s, strlen(s.text)+1, 0);
        sleep(1);
        msgctl(mq, IPC_RMID, NULL);
    }

    return 0;
}

