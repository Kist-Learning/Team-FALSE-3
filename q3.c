/*Write a C program that starts with a balance of Rs. 1000 and repeatedly shows the menu
below. The menu must keep appearing until the user chooses 4. A withdrawal larger than the
balance should print Insufficient balance.
1. Deposit 2. Withdraw 3. Check Balance 4. Exit*/

#include<stdio.h>
#include<stdlib.h>
#include<math.h>
int main()
{	
	while(1)
	{	
        float balance=1000;
        int choice=0;
		float deposit=0;
		float wid=0;
	printf("\n The balace is rs 1000. ");
	printf("\n 1. Deposit \n 2. Withdraw \n 3. Check balance \n 4. Exit");
	printf("\n Enter your choice:");
	scanf("%d",&choice);
        
	switch(choice)
	{
	case 1: 
	printf("\n enter the amount you want to deposit:");
	scanf("%f",&deposit);
	balance = deposit + balance;
	printf("\n your current balance is %f",balance);
	break;
		
	case 2:
	printf(" Enter the amount you want to widthdraw");
        scanf("%f",&wid);
	if(wid<=balance)
	{
		balance = balance - wid;
        	
	}
	else
	{
		printf("\n Insufficient balance.");
	}	
        printf("\n your current balance is %f",balance);
	break;
        case 3:
        printf("\n your current balance is %f",balance);
        break;

        case 4:
        exit(0);
break;
        default:
				printf("\n sorry your choice is not available");
	}
}
return 0;	
}