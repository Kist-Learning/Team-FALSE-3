#include<stdio.h>
#include<stdlib.h>
#include<math.h>
int main()
{
	while(1)
	{
		int a,b,area;
		int y=0,n=0;
		int p=0,t=0,r=0,si=0;
		int ci=0;
	printf("\n menu :");
	printf("\n press 1 to identify a number is odd or even");
	printf("\n press 2 to find Simple Interest");
	printf("\n press 3 to find Compound Interest");
	printf("\n press 4 to find Area of a rectangle");
	printf("\n press 5 to EXIT");
	int choice=0;
	printf("\n what is your choice?");
	scanf("%d",&choice);
	switch(choice)
	{
	case 1:	
			printf("\nenter a number");
			scanf("%d",&a);
			if(a%2==0)
			{
				printf("\n the number is even",a);
			}
			else
			{
				printf("\n the number is odd",a);
		}
		break;
		
		case 2:
			
			printf("\n enter principle time rate");
			scanf("%d%d%d",&p,&t,&r);
			si = (p*t*r)/100;
			printf("\n the simple interest is %d ",si);
			break;
			
		case 3:
		printf("enter principle time rate");
	scanf("%d%d%d",&p,&t,&r);
	ci = p*pow(1+(r/100),t)-p;
	printf("compound interest  is %d",ci);
			break;
			
			case 4:
				printf(" \n enter length and breadth");
				scanf("%d%d",&a,&b);
				area= a*b;
				printf(" \n the area of rectangle is %d",area);
				break;
			
			 
			
				
				default:
				printf("\n sorry your choice is not available\n try again\n");
}
	
}
return 0;
}
