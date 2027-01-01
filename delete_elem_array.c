//Deleting an element from an array
#include<stdio.h>
int main()
{
    int a[20],n,i,pos;

    printf("\nEnter the size of the array:");
    scanf("%d",&n);
    printf("\nEnter the array elements:");
    for(i=0;i<n;i++)
        scanf("%d",&a[i]);
    printf("\nEnter the position of the element to be deleted:");
    scanf("%d",&pos);

    for(i=pos-1;i<n-1;i++)
        a[i]=a[i+1];

    printf("\nThe array: ");
    for(i=0;i<n-1;i++)
        printf("%d\t",a[i]);
    
    return 0;

}