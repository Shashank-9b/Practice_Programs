#include<stdio.h>
#include<stdlib.h>
#include<unistd.h>
#include<pthread.h>

pthread_t tid1,tid2,tid3;
pthread_mutex_t m1;
int arr[10];
int flag=0;

void *array_create(void *p)
{
        pthread_mutex_lock(&m1);
        srand(time(NULL));

        for(int i=0;i<10;i++)
        {
                arr[i]=rand()%100+1;
                printf("%d ",arr[i]);
        }
	printf("\n");
        flag=1;

        pthread_mutex_unlock(&m1);
        pthread_exit(NULL);
}

int isprime(int num)
{
	if(num==0 || num==1)
		return 0;

        for(int i=2;i<num;i++)
        {
                if(num%i==0)
                        return 0;
        }
        return 1;
}

void *print_prime(void *p)
{
        pthread_mutex_lock(&m1);

        printf("\nprime numbers\n");
        for(int i=0;i<10;i++)
        {
                if(isprime(arr[i]))
                        printf("%d ",arr[i]);
        }
        printf("\n");

        pthread_mutex_unlock(&m1);
        pthread_exit(NULL);
}

void *print_min_max(void *p)
{
        int min=arr[0],max=arr[0];
        pthread_mutex_lock(&m1);

        for(int i=0;i<10;i++)
        {
                if(arr[i]<min)
                        min=arr[i];
                if(arr[i]>max)
                        max=arr[i];
        }

        printf("\nmin:%d max:%d\n",min,max);
        pthread_mutex_unlock(&m1);
        pthread_exit(NULL);
}

int main()
{
        pthread_mutex_init(&m1,NULL);
        pthread_create(&tid1,NULL,array_create,NULL);
        pthread_join(tid1,NULL);
        printf("thread 1 exit\n");

        pthread_create(&tid2,NULL,print_prime,NULL);
        pthread_create(&tid3,NULL,print_min_max,NULL);
        pthread_join(tid2,NULL);
        printf("thread2 exit\n");

        pthread_join(tid3,NULL);
        printf("thread3 exit\n");

        printf("\nmain exit\n");
        pthread_exit(NULL);

	return 0;
}
