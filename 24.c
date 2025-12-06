#include<stdio.h>
#include<stdlib.h>

void Display(int ptr[],int iSize)
{
    for(int i=iSize-1;i>=0;i--)
    {
        printf("%d\n",ptr[i]);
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

    Display(Arr,iCount);

    

    return 0;
}