#include <stdio.h>
#include <pthread.h>
#include <semaphore.h>

int count = 0;
sem_t s;

void *thread_fun(void *arg)
{
    int i;

    for(i = 0; i < 5; i++)
    {
        sem_wait(&s);

        count++;
        printf("Counter = %d\n", count);

        sem_post(&s);
    }

    return NULL;
}

int main()
{
    pthread_t t1, t2;

    sem_init(&s, 0, 1);

    pthread_create(&t1, NULL, thread_fun, NULL);
    pthread_create(&t2, NULL, thread_fun, NULL);

    pthread_join(t1, NULL);
    pthread_join(t2, NULL);

    printf("Final Counter Value = %d\n", count);

    sem_destroy(&s);

    return 0;
}
