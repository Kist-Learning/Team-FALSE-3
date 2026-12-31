#include<stdio.h>
int main()
{
	int i=0;
	char a[50];
	printf(" Enter a string:\n");
	gets(a);
	for(i=0;a[i]!='\0';i++)
	{
		if(a[i]>=65 && a[i]<=90)
		{
			continue;
		}
		else if(a[i]>=97 && a[i]<=122)
		{
			a[i]=a[i]-32;// for lower to upper
			//a[i]=a[i]+32; for upper to lower
		}
			
	}
printf("%s",a);
	return 0;
}