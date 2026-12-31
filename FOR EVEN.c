#include<stdio.h>
int main()
{
	int i=0, count=0;
	for(i=1;i<=20;i++)
	{
	if(i%2==0)
	{
	count++;
	printf("\n%d",i);
	}

	}
		printf("\nthere are %d even numbers",count);
	return 0;
}
