#include<stdio.h>
#include<string.h>
int main()
{
	int i=0;
	char a[50],b[50];
	printf(" Enter a string:\n");
	gets(a);
	printf(" Enter a string:\n");
	gets(b);
	strupr(a);
	strlwr(b);
	printf("upper is %s and lower is %s",a,b);
	return 0;
}
	