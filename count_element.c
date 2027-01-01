//To find how many times a given element occurs
#include<stdio.h>
int main()
{
    int a[20],n,i,count=0,key;

    printf("\nEnter the size of the array:");
    scanf("%d",&n);
    printf("\nEnter the array elements:");
    for(i=0;i<n;i++)
        scanf("%d",&a[i]);
    printf("\nEnter the element to be counted:");
    scanf("%d",&key);

    for(i=0;i<n;i++)
    {
        if(a[i]==key)
            count++;   
    }
    
    printf("\n%d occurs %d times\n",key,count);
    return 0;
}