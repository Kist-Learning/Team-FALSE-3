#include<stdio.h>
#include<math.h>
void check(int);
int main()
{
	int n=0;
	printf("\nenter a number");
	scanf("%d",&n);
	check(n);
	return 0;
}
void check(int a)
{
int temp=0,count=0,rem=0,rev=0,temp1=0;
temp=a;
temp1=a;
int sum=0;
while(a>0)
{
	a=a/10;
	count++;
}
while(temp1>0)
{
	rem=temp1%10;
	sum=sum+pow(rem,count);
	temp1 = temp1 / 10;
}
if(sum==temp)
{
	printf("\nthe number is armstrong");
}
else
{
printf("\nthe number is not armstrong");
}
}
