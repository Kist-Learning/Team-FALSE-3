//THIS PROGRAM IS ABOUT TERNARY OPERATORS.
#include<stdio.h>
int main()
{
	int a=0,b=0,c=0,big;

	printf("enter the values of a b c \n");
	scanf("%d%d%d",&a,&b,&c);
	big = (a>b) ? a : b;
	printf(" larger value = %d\n", big);
	big =(a>b) ? (a>c ? a:c)  : (b>c ? b:c);
	printf(" the largest value is %d\n",big);
	printf("%d is %s\n",big,
	(big%2==0) ? "\neven" : "odd");
	return 0;
}
