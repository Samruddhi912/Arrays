#include<stdio.h>
#include<stdlib.h>

int CountDivisible(int ptr[],int iSize)
{
    int Count=0;
    for(int i=0;i<iSize;i++)
    {
        if((ptr[i]%5) == 0 && (ptr[i]%3) == 0 )
        {
            Count++;
        }
    }
    return Count;
}


int main()
{
    int iCount=0,EvenRet=0,OddRet=0;
    int *Arr=NULL;
    printf("Enter number of elements you want:\n");
    scanf("%d",&iCount);

    Arr=(int *)malloc(iCount * sizeof(int));

    printf("Enter number of elements:\n");
    for(int i=0;i<iCount;i++)
    {
        scanf("%d",&Arr[i]);
    }

    EvenRet=CountDivisible(Arr,iCount);

    printf("Number of elements divisible by 5 and 3 is:%d\n",EvenRet);

    free(Arr);


    return 0;
}