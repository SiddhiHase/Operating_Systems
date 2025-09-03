#include <stdio.h>
#include<stdlib.h>
#include<unistd.h>

int main()
{

    pid_t sid_id;

    sid_id = fork();

    if(sid_id==0)
    {
        printf("Hello from Child %d",getpid());
    }
    else
    {

        printf("Hello from Parent %d",getpid());
    }

}
