
#include <stdio.h>
#include<stdlib.h>
#include<unistd.h>
//#include<sys/wait.h>

void bubblesort(int flag,int arr[],int n)
{
    int temp;

    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n-i-1;j++)
        {
            if(flag==0)
            {
                if(arr[j]>arr[j+1])
                {
                    temp=arr[j];
                    arr[j]=arr[j+1];
                    arr[j+1]=temp;
                }
            }
            else
            {
                if(arr[j]<arr[j+1])
                {
                    temp=arr[j];
                    arr[j]=arr[j+1];
                    arr[j+1]=temp;
                }
            }


        }
    }
}


int main()
{
        pid_t sid;    //create process
        sid = fork();    //creating child process

        printf("hi %d",getpid());
}
