#include<stdio.h>
#include<stdlib.h>

int CountEven(int ptr[],int iSize)
{
    int EvenCount=0;
    for(int i=0;i<iSize;i++)
    {
        if((ptr[i]%2) == 0)
        {
            EvenCount++;
        }
    }
    return EvenCount;
}

int CountOdd(int ptr[],int iSize)
{
    int OddCount=0;
    for(int i=0;i<iSize;i++)
    {
        if((ptr[i]%2) != 0)
        {
            OddCount++;
        }
    }
    return OddCount;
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

    EvenRet=CountEven(Arr,iCount);
    OddRet=CountOdd(Arr,iCount);

    printf("Number of even elements is:%d\n",EvenRet);
    printf("Number of odd elements is:%d\n",OddRet);

    free(Arr);


    return 0;
}