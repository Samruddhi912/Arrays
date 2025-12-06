#include<stdio.h>
#include<stdlib.h>

int Largest(int ptr[],int iSize)
{
    int iMax=ptr[0];
    for(int i=0;i<iSize;i++)
    {
        if(ptr[i]>iMax)
        {
            iMax=ptr[i];
        }
    }
    return iMax;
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

    int iRet=Largest(Arr,iCount);
    printf("Largest number in the elements are: %d",iRet);



    return 0;
}