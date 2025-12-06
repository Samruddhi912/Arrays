#include<stdio.h>
#include<stdlib.h>

void Updater(int ptr[],int iSize)
{
    for(int i=0;i<iSize;i++)
    {
        if(ptr[i]<0)
        {
            ptr[i]=-(ptr[i]);
        }
    }
}

int main()
{
    int iCount=0;
    int *Arr=NULL;
    printf("Enter the number of elements you want to enter:\n");
    scanf("%d",&iCount);

    Arr=(int *)malloc(iCount * sizeof(int));

    printf("Enter elements:\n");
    for(int i=0;i<iCount;i++)
    {
    scanf("%d",&Arr[i]);
    }

    Updater(Arr,iCount);

    printf("Data after updation:\n");
    for(int i=0;i<iCount;i++)
    {
    printf("%d\n",Arr[i]);
    }

    return 0;
}