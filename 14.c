#include<stdio.h>
#include<stdlib.h>

int Search(int ptr[],int iSize,int iNo)
{
    int Count=0;
    for(int i=0;i<iSize;i++)
    {
        if(ptr[i]==iNo)
        {
            Count++;
        }
    }
    return Count;
}


int main()
{
    int iCount=0,iRet=0,Num1=0;
    int *Arr=NULL;
    printf("Enter number of elements you want:\n");
    scanf("%d",&iCount);

    Arr=(int *)malloc(iCount * sizeof(int));

    printf("Enter number of elements:\n");
    for(int i=0;i<iCount;i++)
    {
        scanf("%d",&Arr[i]);
    }

    printf("Enter number that you want to search from array:");
    scanf("%d",&Num1);

    iRet=Search(Arr,iCount,Num1);

    printf("Frequency of the number :%d\n",iRet);

    free(Arr);


    return 0;
}