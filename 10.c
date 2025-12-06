#include<stdio.h>
#include<stdlib.h>

int AddEven(int ptr[],int iSize)
{
    int EvenSum=0;
    for(int i=0;i<iSize;i++)
    {
        if((ptr[i]%2) == 0)
        {
            EvenSum=EvenSum+ptr[i];
        }
    }
    return EvenSum;
}

int main()
{
    int iCount=0,iRet=0;
    int *Arr=NULL;
    printf("Enter number of elements you want:\n");
    scanf("%d",&iCount);

    Arr=(int *)malloc(iCount * sizeof(int));

    printf("Enter number of elements:\n");
    for(int i=0;i<iCount;i++)
    {
        scanf("%d",&Arr[i]);
    }

    iRet=AddEven(Arr,iCount);
    printf("Sum of even numbers is:%d",iRet);

    free(Arr);


    return 0;
}