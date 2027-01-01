//Insert an element into an array
#include<stdio.h>
int main()
{
    int a[20],n,i,pos,ele;

    printf("\nEnter the size of the array:");
    scanf("%d",&n);
    printf("\nEnter the array elements:");
    for(i=0;i<n;i++)
        scanf("%d",&a[i]);
    printf("\nEnter the element to be inserted:");
    scanf("%d",&ele);
    printf("\nEnter the position:");
    scanf("%d",&pos);

    for(i=n-1;i>=pos-1;i--)
        a[i+1]=a[i];
    a[pos-1]=ele;

    printf("\nThe array:");
    for(i=0;i<=n;i++)
        printf("%d\t",a[i]);
    
    return 0;

}