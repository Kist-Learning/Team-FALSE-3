#include<stdio.h>
int main()
{
	int n=0,i=0;
	printf("\n Enter the size of array: ");
	scanf("%d",&n);
	int a[n],search=0,flag=0,pos=0;
	for(i=0;i<n;i++)
	{
	printf("\nenter a[%d]",i);
	scanf("%d",&a[i]);
	}
	printf("\nenter the number you want to search:");
	scanf("%d",&search);
	for(i=0;i<n;i++)
	{
	if(search==a[i])
	{
		flag=1;
		pos=i;
		break;
	}
	else
	{
	flag=0;
	}
}
	if(flag==1)
	{
		printf("\nthe number %d is at %d index",search,pos);
	}
else{
	printf("\n the number does not exist.");
}

	return 0;
}