/* WAP TO REVERSE A NUMBER 
INPUT : 563
OUTPUT : 365 */

#include<stdio.h>
#include<math.h>
int main()
{
	int num=0 , rev=0 , rem=0 ,temp=0;
	printf(" \n enter the number: ");
	scanf("%d",&num);
	temp=num;
	 while(num>0)
	 {
	 rem = num % 10;
	 rev = rev * 10 + rem;
	 num = num / 10;
	 }
	 printf("the reverse of the number %d is %d ",temp,rev);
	 if(temp==rev)
	 {
	 	printf("\n The number is palindrome.");
	 }
	else
	 {
	 	printf("\n The number is not palindrome.");
	 }
	 return 0;
}