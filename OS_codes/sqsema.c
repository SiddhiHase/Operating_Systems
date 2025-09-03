//PRODUCER CONSUMER
#include<stdio.h>
#include<stdlib.h>
#include<semaphore.h>
#include<pthread.h>


sem_t e,f,s;

int buff[5];
int in,out;

void* producer(void *arg)
{
	sem_wait(&e);
	sem_wait(&s);
	int v;
	printf("\nEnter Value: ");
	scanf("%d",&v);
	buff[in]=v;
	printf("Produced: %d\n",buff[in]);
	in=(in+1)%5;
	sem_post(&s);
	sem_post(&f);

}

void *consumer(void *arg)
{
	int cont;
	do{
		sem_wait(&f);
		sem_wait(&s);
		printf("Consumed Value: %d\n",buff[out]);
		out=(out+1)%5;
		sem_post(&s);
		sem_post(&e);
		sem_getvalue(&e,&cont);

	}while(cont!=5);
}

int main()
{
	pthread_t p_tid[5],ctid;



	sem_init(&s,0,1);


	sem_init(&e,0,5);
	sem_init(&f,0,0);

	for(int i=0;i<5;i++)
	{
		pthread_create(&p_tid[i],NULL,producer,NULL);
	}
	pthread_create(&ctid,NULL,consumer,NULL);

	for(int i=0;i<5;i++)
	{
		pthread_join(p_tid[i],NULL);
	}
	pthread_join(ctid,NULL);
}
