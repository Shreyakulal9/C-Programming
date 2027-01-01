//To find largest,second largest and smallest element
#include<stdio.h>
int main()
{
    int a[20],n,i,largest,sec_lar,smallest;

    printf("\nEnter the size of the array:");
    scanf("%d",&n);
    printf("\nEnter the array elements:");
    for(i=0;i<n;i++)
        scanf("%d",&a[i]);

    largest=a[0];
    sec_lar=a[1];
    smallest=a[0];

    for(i=1;i<n;i++)
    {
        if(a[i]>largest)
        {
            sec_lar=largest;
            largest=a[i];
        }
        else if(a[i]>sec_lar)
            sec_lar=a[i];

        if(a[i]<smallest)
            smallest=a[i];
        
    }

    printf("\nLargest element= %d\n",largest);
    printf("\nSecond largest element= %d",sec_lar);
    printf("\nsmallest element= %d\n",smallest);
    return 0;
}