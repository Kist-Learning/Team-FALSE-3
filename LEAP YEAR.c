// WAP TO CHECK THE INPUT YEAR IS A LEAP YEAR OR NO
#include<stdio.h>
int main()
{
	int year=0;
	printf(" \n enter the year:");
	scanf("%d",&year);
	if (year%400==0 || year%4==0 && year%100!=0 )
	{
	
		printf(" %d year is leap year",year);
	}
	else
	{
		printf(" %d year is not a leap year",year);
	}
	
	return 0;
}