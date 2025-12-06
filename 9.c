#include<stdio.h>
#include<stdlib.h>

void DisplayOdd(int ptr[],int iSize)
{
    printf("Odd elements:\n")
    for(int i=0;i<iSize;i++)
    {
        if((ptr[i]%2) != 0)
        {
            printf("%d\n",ptr[i]);
        }
    }
}

int main()
{
    int iCount=0;
    int *Arr=NULL;
    printf("Enter number of elements you want:\n");
    scanf("%d",&iCount);

    Arr=(int *)malloc(iCount * sizeof(int));

    printf("Enter number of elements:\n");
    for(int i=0;i<iCount;i++)
    {
        scanf("%d",&Arr[i]);
    }

    DisplayOdd(Arr,iCount);

    free(Arr);


    return 0;
}