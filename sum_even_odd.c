//to find the sum of odd and even numbers 
#include<stdio.h>
int main()
{
    int a[20],n,i,even=0,odd=0;
    int sum=0,esum=0,osum=0;

    printf("\nEnter the size of the array:");
    scanf("%d",&n);
    printf("\nEnter the array elements:");
    for(i=0;i<n;i++)
        scanf("%d",&a[i]);
    
    for(i=0;i<n;i++)
    {
        sum=sum+a[i];
        if(a[i]%2==0)
        {
            even++;
            esum+=a[i];
        }
        else
        {
            odd++;
            osum+=a[i];
        }
    }

    printf("\nSum of elements= %d",sum);
    printf("\nEven elements= %d",even);
    printf("\nSum of even elements= %d",esum);
    printf("\nOdd elements= %d",odd);
    printf("\nSum of odd elements=%d",osum);

    return 0;
}