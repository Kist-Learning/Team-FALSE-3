#include<stdio.h>
int check(int[],int[],int n);
int main()
{
	int n=0;
	printf("\n enter the size of array");
	scanf("%d",&n);
    int res=0,i=0,sum=0;
    int a[n],b[n];
    for(i=0;i<=n;i++)
    {
    	printf("enter a[%d]: ",i);
    	scanf("%d",&a[i]);
	}
	  for(i=0;i<=n;i++)
    {
    	printf("enter b[%d]: ",i);
    	scanf("%d",&b[i]);
	}
	res=check(a,b,n);

	printf("the sum is %d",res);
    
	return 0;
}
int check(int x[],int y[],int z)
{
	int i=0,sum[z];
	for(i=0;i<=z;i++)
	{
	sum[i]=x[i]+y[i];
	}
	return sum[z];
}
