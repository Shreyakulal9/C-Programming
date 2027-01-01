//linear search
#include<stdio.h>
int main()
{
    int a[20],n,i,key,flag=0;
    
    printf("Enetr the size of the array:");
    scanf("%d",&n);
    printf("\nEnter the array elements:");
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    printf("\nEnter the element to be searched:");
    scanf("%d",&key);
    
    for(i=0;i<n;i++)
    {
        if(key==a[i])
        {
            flag=1;
            break;
        }
    }
    if(flag==1)
        printf("\nThe element is found at position %d",i+1);
    else
        printf("\nElement is not found\n");
    
    return 0;
}