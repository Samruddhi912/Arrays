#include<stdio.h>
#include<stdlib.h>

int Minimum(int ptr[],int iSize)
{
    int iMin=ptr[0];
    for(int i=0;i<iSize;i++)
    {
        if(ptr[i]<iMin)
        {
            iMin=ptr[i];
        }
    }
    return iMin;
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

    int iRet=Minimum(Arr,iCount);
    printf("Minimum number in the elements are: %d",iRet);



    return 0;
}