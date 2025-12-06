#include<stdio.h>

int Addition(int ptr[],int iSize)
{
    int iSum=0;
    for(int i=0;i<iSize;i++)
    {
        iSum=iSum+ptr[i];
    }
    return iSum;
}

int main()
{

    int Arr[5];
    printf("Enter the numbers:\n");
    for(int j=0;j<5;j++)
    {
        scanf("%d",&Arr[j]);
    }
    int iRet=Addition(Arr,5);

    printf("Addition is: %d\n",iRet);

    return 0;
}