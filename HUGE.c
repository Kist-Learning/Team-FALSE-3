#include<stdio.h>
#include<string.h>
int main()
{
	int words=0,alpha=0,vow=0,conso=0,space=0,special=0,nums=0,i=0;
	char a[50];
	printf("\n enter a sentence.\n");
	gets(a);
	for(i=0;a[i]!='\0';i++)
	{
		if((a[i]>=65&&a[i]<=90) ||(a[i]>=97&&a[i]<=122))
		{
			alpha++;	
			if(a[i]=='a'|| a[i]=='e'|| a[i]=='i'|| a[i]=='o'|| a[i]=='u')
			{
				vow++;
			}
			else
			{
				conso++;
			}
		}
		else if(a[i]>=48&&a[i]<=57)
		{
			nums++;
		}
		else if(a[i]==32)
		{
			space++;
		}
		else 
		{
			special++;
		}
	}
	words=space+1;
	printf("\n the number of alphabest=%d \n the number of vowels =%d\n the number of consonents=%d\nthe number of numbers=%d\nthe number of space=%d\n the number of special symbols=%d\n",alpha,vow,conso,nums,space,special);
printf("\n total numbers of words=%d",words);
return 0;
}



