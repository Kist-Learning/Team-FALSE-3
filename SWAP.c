#include<stdio.h>
int main()
{
	float a=10,b=20,c=0;
	
    c = a;
	a = b;
	b = c;
	
	printf("the swapped value will be : \n  a = %.2f b = %.2f\t",a,b);
	return 0;
	
}