#include<stdio.h>
int main()
{
	float pri=0, time=0, rate=0, SI=0, TA=0;
	
	printf(" enter principle time rate \n");
	scanf("%f%f%f",&pri,&time,&rate);
	
	SI = ( pri * time * rate )/100;
	TA = pri + SI;
	
	printf(" the simple interest is %.2f \n the total amount is %.2f",SI,TA);
	return 0;
}