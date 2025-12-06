#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

bool ChkSearch(int ptr[],int iSize,int iNo)
{
    int Count=0;
    for(int i=0;i<iSize;i++)
    {
        if(ptr[i]==iNo)
        {
            return true;
            break;
        }
    }
    return false;
}


int main()
{
    int iCount=0,Num1=0;
    bool bRet=false;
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

    bRet=ChkSearch(Arr,iCount,Num1);

    if(bRet==true)
    {
        printf("Number is present");
    }
    else
    {
        printf("Number is not present");
    }

    

    free(Arr);


    return 0;
}