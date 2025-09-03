#include<stdio.h>

int n=3;
int mat[3][4];

void get()
{

    //printf("Enter no of processes: ");
    //scanf("%d",&n);

    /*for(int i=0;i<n;i++)
    {
        printf("Enter process number: ");
        scanf("%d",&mat[i][0]);
        printf("Enter arrival time: ");
        scanf("%d",&mat[i][1]);
        printf("Enter burst time: ");
        scanf("%d",&mat[i][2]);
        mat[i][3]=mat[i][2];
    }*/
    mat[0][0]=
    mat[0][1]=
    mat[0][2]=
    mat[0][3]=


}

void display()
{
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<4;j++)
        {

            printf("%d\t",mat[i][j]);

        }
        printf("\n");
    }

}

int main()
{
    get();
    display();

}

