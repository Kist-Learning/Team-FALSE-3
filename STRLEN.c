#include<stdio.h>
#include<string.h>
int main()
{
	char a[50];
	int x=0;
	printf("\n Enter the string: ");
	gets(a);
	x=strlen(a);
	printf("the length is %d",x);
	return 0;
}