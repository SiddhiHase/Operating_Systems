#include<stdio.h>
#include<stdlib.h>
#include<semaphore.h>
#include<pthread.h>

sem_t s,e,f;
int buff[5];
int in,out;

void* producer(void* arg)
{
    sem_wait(&s);
    sem_wait(&e);

    int v;
    printf("\n\nENTER VALUE: ");
    scanf("%d",&v);
    buff[in]=v;
    printf("produced value : %d",buff[in]);

    in=(in+1)%5;


    sem_post(&s);
    sem_post(&f);
}


void* consumer(void *arg)
{
    int cont;
   do
    {
        sem_wait(&f);
        sem_wait(&s);

        printf("\nconsumed value: %d",buff[out]);
        out=(out+1)%5;
        sem_post(&s);
        sem_post(&e);

        sem_getvalue(&e,&cont);


    }while(cont!=5);
}

int main()
{
    sem_init(&s,0,1);

    sem_init(&e,0,5);
    sem_init(&f,0,0);

    pthread_t prod_id[5],consu_id;

    for(int i=0;i<5;i++)
    {
      pthread_create(&prod_id[i],NULL,producer,NULL);
    }
    pthread_create(&consu_id,NULL,consumer,NULL);

    for(int i=0;i<5;i++)
    {
       pthread_join(prod_id[i],NULL);
    }
    pthread_join(consu_id,NULL);

}

