//To count zero,positive and negative numbers
#include<stdio.h>
int main()
{
    int a[20],n,i;
    int positive=0,negative=0,zero=0;

    printf("\nEnter the size of the array:");
    scanf("%d",&n);
    printf("\nEnter the array elements:");
    for(i=0;i<n;i++)
        scanf("%d",&a[i]);

    for(i=0;i<n;i++)
    {
        if(a[i]>0)
            positive++;
        else if(a[i]<0)
            negative++;
        else
            zero++;
    }

    printf("\nPositive= %d",positive);
    printf("\nNegative= %d",negative);
    printf("\nZero= %d\n",zero);

    return 0;
}