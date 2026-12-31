#include<stdio.h>
int main()
{
    int n;
    printf("Enter how many numbers are required?:\n");
    scanf("%d", &n);
    int a[n], i, count_e = 0, count_o = 0, greatest=0, lowest =0;
   
    for(i = 0; i < n; i++)
    {
    	printf("Enter the number a[%d] - ",i);
        scanf("%d", &a[i]);
    }
    printf("\nEven numbers: ");
    for(i = 0; i < n; i++)
    {
    if(a[i] % 2 == 0)
    {
    printf("%d ", a[i]);
    count_e++;
    }
    }
    printf("\nOdd numbers: ");
    for(i = 0; i < n; i++)
    {
    if(a[i] % 2 != 0)
    {
    printf("%d ", a[i]);
    count_o++;
    }
    }
    printf("\nThere are %d even numbers", count_e);
    printf("\nThere are %d odd numbers", count_o);
	greatest=a[0];
    lowest=a[0];
    for(i=0; i < n; i++)
   {
    if(a[i] > greatest)
    {
    greatest = a[i];
}
    }
    printf("\nThe greatest number is %d",greatest);
    for(i=0; i < n; i++)
    {
    if(a[i] < lowest)
    {
    lowest = a[i];
    
    }
}
printf("\nThe lowest number is %d",lowest);
    return 0;
}
