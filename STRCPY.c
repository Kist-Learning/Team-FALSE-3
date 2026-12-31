#include<stdio.h>
#include<string.h>
int main()
{
	int i=0;
	char a[50],b[50];
	printf(" Enter a string:\n");
	gets(a);
	strcpy(b,a);
	printf("a=%s and b=%s",a,b);
	return 0;
}