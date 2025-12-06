#include<stdio.h>
#include<stdlib.h>

void Reverse(int ptr[],int iSize)
{
    int iStart=0,iEnd=iSize-1,temp=0;
    while(iStart<iEnd)
    {
        temp=ptr[iStart];
        ptr[iStart]=ptr[iEnd];
        ptr[iEnd]=temp;

        iStart++;
        iEnd--;
    }

}

int main()
{
    int iCount=0;
    int *Arr=NULL;
    printf("Enter number of elements you want to enter:\n");
    scanf("%d",&iCount);

    Arr=(int *)malloc(iCount * sizeof(int));

    printf("Enter the elements:\n");
    for(int i=0;i<iCount;i++)
    {
        scanf("%d",&Arr[i]);
    }

    Reverse(Arr,iCount);

    printf("Reversed Array is:\n");
    for(int i=0;i<iCount;i++)
    {
        printf("%d\n",Arr[i]);
    }

    free(Arr);

    return 0;

}