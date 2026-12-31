/*Write a C program that keeps reading integers from the user until 0 is entered. Then display
the sum and the average of the numbers entered (excluding the 0).*/
#include<stdio.h>
int main()
{
	int n=0,sum=0,avg=0,count=0;
	printf("\n enter the number");
	scanf("%d",&n);
	while(n!=0)
	{
	sum=sum+n;
	scanf("%d",&n);
	count++;
	}
    avg=sum/count;
	printf("sum is %d \n average is %d",sum,avg);	
	return 0;
}
