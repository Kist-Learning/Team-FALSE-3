#include<stdio.h>
int check(int);
int main()
{
	int n;
	char res;
	printf("enter a number\n");
	scanf("%d",&n);
	res=check(n);
	if(res==1)
	{
		printf("\n the number is palindrome");
	}
	else
	{
	printf("\n the number is not palindrome");
	}
	return 0;
}
int check(int a)
{
int rem=0,rev=0;
int b;
b=a;
while(a>0)
{
	rem=a%10;
	rev=rev*10+rem;
	a=a/10;
}
if(rev==b)
{
	return 1;
}
else
{
	return 0;
}
}