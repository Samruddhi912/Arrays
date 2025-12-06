#include<stdio.h>

void swap(int *p,int *q)
{
    int temp=0;
    temp=*p;
    *p=*q;
    *q=temp;
}

int main()
{
    int A=0,B=0;
    printf("Enter first number:\n");
    scanf("%d",&A);

    printf("Enter second number:\n");
    scanf("%d",&B);

    swap(&A,&B);

    printf("Value after swapping: %d\n",A);
    printf("Value after swapping: %d\n",B);

    return 0;
}