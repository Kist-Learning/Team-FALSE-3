#include<stdio.h>
int check();
int main()
{
     int res;
	res=check();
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
int check()
{
	int n;
	char res;
	printf("enter a number\n");
	scanf("%d",&n);
int rem=0,rev=0;
int b;
b=n;
while(n>0)
{
	rem=n%10;
	rev=rev*10+rem;
	n=n/10;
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