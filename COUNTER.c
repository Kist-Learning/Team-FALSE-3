// WAP TO COUNT NUMBER OF DIGITS.
#include<stdio.h>
int main()
{
	int num=0, count=0;
	printf("\n enter the number:");
	scanf("%d",&num);
	while(num>0)
	{
		num = num /10;
		count++;
	}
	printf(" %d ",count);
	return 0;
}