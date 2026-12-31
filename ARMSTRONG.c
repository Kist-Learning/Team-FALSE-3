#include<stdio.h>
#include<math.h>
int main()
{
	int i=0,num1=0,count=0,temp=0,temp1=0,sum=0,n=0,t=0;
	int rem=0;
	printf("enter a number");
	scanf("%d",&num1);
	temp=num1;
	temp1=num1;
	t=num1;
	for(temp1=t;temp1>0;temp1=temp1/10)
	{
		num1=num1/10;
		count++;
	}
	printf("enter number in digit is %d",count);
		for(temp=t;temp>0;temp=temp/10)
		{
			rem=temp%10;
			sum=sum+pow(rem,count);
			
		}
		if(t==sum)
		{
			printf("\nthe number %d is armstrong",t);
		}
		else
		{
			printf("\nthe number %d is  not armstrong",t);	
		}
	
	return 0;
}
