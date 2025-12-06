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

    int Arr[5]={10,20,30,40,50};
    int iRet=Addition(Arr,5);

    printf("Addition is: %d\n",iRet);

    return 0;
}