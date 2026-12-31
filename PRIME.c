#include<stdio.h>
int main()
{
	int n=0;
	printf("Enter how many numbers you want to enter:\n");
	scanf("%d",&n);
	int a[n],prime=0,count=0,i=0,j=0;
	for(i=0;i<n;i++)
	{
	printf("\nthe number a[%d] is ",i);
	scanf("%d",&a[i]);  
  }
  printf("\nPrime numbers are: ");
   for(i = 0; i < n; i++)        
{ 
  count = 0;
    for (j = 1; j <= a[i]; j++)
    {
	
    if(a[i] % j == 0)
    {
    count++;
    }
    }
    if(count == 2)
    {
    printf("%d ", a[i]);
    prime++;
    }
}
    
   printf("\nthe total numbers of prime numbers are %d",prime);
	return 0;
}