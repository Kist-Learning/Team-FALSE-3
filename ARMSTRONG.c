#include<stdio.h>
#include<math.h>
int check(int);
int main()
{
	int n=0;
	char res=0;
	printf("\nenter a number");
	scanf("%d",&n);
	res=check(n);
	if(res==1)
	{
		printf("\nthe number is armstrong");
	}
	else
	{
		printf("\nthe number is not armstrong");
	}
	return 0;
}
int check(int a)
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
	return 1;
}
else
{
return 0;
}
}
