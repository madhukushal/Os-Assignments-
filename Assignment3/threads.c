#include <stdio.h>
#include <pthread.h>

void* func(void* arg) {
    int x = 10;
    printf("Thread %ld: Address of x = %p\n", (long)arg, &x);
    return NULL;
}

int main() {
    pthread_t t1, t2, t3;

    pthread_create(&t1, NULL, func, (void*)1);
    pthread_create(&t2, NULL, func, (void*)2);
    pthread_create(&t3, NULL, func, (void*)3);

    pthread_join(t1, NULL);
    pthread_join(t2, NULL);
    pthread_join(t3, NULL);

    return 0;
}
