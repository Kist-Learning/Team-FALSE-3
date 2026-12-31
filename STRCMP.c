#include<stdio.h>
#include<stdio.h>
int main()
{
	char str1[100],str2[100];
	int res=0;
	printf("\n Enter two strings:");
	gets(str1);
	gets(str2);
	strlwr(str1);
	strlwr(str2);
	res=strcmp(str1,str2);
	if(res==0)
	{
		printf("\n both strings are the same");
	}
	else if(res>0)
	{
		printf("\nstr2 comes before str 1");
	}
 else
	{
		printf("\n str1 comes before str 2");
	}
	return 0;
}

