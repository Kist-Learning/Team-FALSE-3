// THIS PROGRAM IDENTIFIES IF THE NUMBER IS POSITIVE , NEGATIVE OR ZERO.
#include<stdio.h>
int main()
{
	int  a=0;
	printf("ENTER THE NUMBER:");
	scanf("%d",&a);
	
	if (a>0)
	{
		printf(" \n the number is positive");
	}
	else if (a<0)
	{
	 	printf(" \n the number is negative");
	}
	else 
	{
		printf(" \n the number is zero");
	}
	return 0;
}
