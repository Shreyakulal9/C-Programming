//Reverse an array
#include<stdio.h>
int main()
{
    int a[20],n,i;

    printf("\nEnter the size of the array:");
    scanf("%d",&n);
    printf("\nEnter the array elements:");
    for(i=0;i<n;i++)
        scanf("%d",&a[i]);

    printf("\nThe array elements:\n");
    for(i=0;i<n;i++)
        printf("%d\t",a[i]);

    printf("\nReversed array:\n");
    for(i=n-1;i>=0;i--)
        printf("%d\t",a[i]);

    return 0;
}