#include<stdio.h>
#include<stdlib.h>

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
    int iCount=0, j=0,iRet=0;
    int *Brr=NULL;

    printf("Enter number of elements that you want to enter:");
    scanf("%d",&iCount);
    Brr=(int *)malloc(iCount* sizeof (int));

    printf("Enter the elements:");
    for( j=0;j<iCount;j++)
    {
        scanf("%d",&Brr[j]);
    }

    printf("Entered elements are:\n");
    for( j=0;j<iCount;j++)
    {
        printf("%d\n",Brr[j]);
    }

    iRet=Addition(Brr,iCount);
    printf("Addition is: %d",iRet);

    free(Brr);
    return 0;
}