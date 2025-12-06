#include<stdio.h>
#include<stdlib.h>

void DisplayEven(int ptr[],int iSize)
{
    printf("Even Numbers:\n");
    for(int i=0;i<iSize;i++)
    {
        if((ptr[i]%2)==0)
        {
            printf("%d\n",ptr[i]);
        }
    }
}

int main()
{
    int iCount=0,iRet=0;
    int *Brr=NULL;
    printf("Enter the number of elements you want:\n");
    scanf("%d",&iCount);

    Brr=(int *)malloc(iCount * sizeof(int));
    printf("Enter elements:\n");
    for(int i=0;i<iCount;i++)
    {
        scanf("%d",&Brr[i]);
    }
    
    DisplayEven(Brr,iCount);

    free(Brr);

    return 0;
}