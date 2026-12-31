#include<stdio.h>
int main()
{
	int a=0,sum=0,f=0,s=0,l=0;
	printf("please enter the number:\n");
	scanf("%d",&a);
	l=a%10;
	s=(a/10)%10;
	f=a/100;
	sum=f+s+l;
	printf("the sum is %d",sum);
	return 0;
	}