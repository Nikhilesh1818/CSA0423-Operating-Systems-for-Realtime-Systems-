#include <stdio.h>
#include <stdlib.h>
#include <pthread.h>
#include <unistd.h>

#define N 5
#define ROUNDS 3

pthread_mutex_t forks[N];
void *philosopher(void *arg) {
    int id = *(int*)arg;
    for(int r = 0; r < ROUNDS; r++) {
        printf("Philosopher %d is thinking\n", id);
        usleep(100000);
        int left = id;
        int right = (id + 1) % N;
        if(id % 2 == 0) {
            pthread_mutex_lock(&forks[left]);
            pthread_mutex_lock(&forks[right]);
        } else {
            pthread_mutex_lock(&forks[right]);
            pthread_mutex_lock(&forks[left]);
        }
        printf("Philosopher %d is eating (round %d)\n", id, r+1);
        usleep(150000);
        pthread_mutex_unlock(&forks[left]);
        pthread_mutex_unlock(&forks[right]);
        printf("Philosopher %d finished eating (round %d)\n", id, r+1);
        usleep(80000);
    }
    return NULL;
}

int main() {
    pthread_t threads[N];
    int ids[N];
    for(int i = 0; i < N; i++) pthread_mutex_init(&forks[i], NULL);
    for(int i = 0; i < N; i++) {
        ids[i] = i;
        if(pthread_create(&threads[i], NULL, philosopher, &ids[i])) return 1;
    }
    for(int i = 0; i < N; i++) pthread_join(threads[i], NULL);
    for(int i = 0; i < N; i++) pthread_mutex_destroy(&forks[i]);
    return 0;
}

