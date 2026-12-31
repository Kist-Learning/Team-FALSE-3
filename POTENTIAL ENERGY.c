// WAP TO FIND POTENTIAL ENERGY.
#include<stdio.h>
#define G 9.8
int main()
{
	float m=0,h=0,pe=0;
	printf(" ENTER MASS =  ");
	scanf("%f",&m);
	printf ("ENTER HEIGHT = ");
	scanf("%f",&h);
	pe= m*G*h;
	printf("\nthe potential energy = %.3f",pe);
	
}