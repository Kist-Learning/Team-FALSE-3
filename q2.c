#include<stdio.h>
int main()
{
	int n=0, temp=0, new=0, pin=5678,count=0;
//	printf("enter a number");
//	scanf("%d",&n);
	temp=n;

	while(count<3)
     {
     	printf("\nPlease enter the pin for access: ");
		scanf("%d",&new);
     	if(new==pin)
    {
		 	 
    printf("access granted",new);
	}
	
	else
		{
	count++;
			
	printf(" Access denied. %d attempts left before permanent lock",3-count);
	}
	}
	printf("%d",n);
	return 0;
}
