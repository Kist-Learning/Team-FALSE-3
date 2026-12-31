#include<stdio.h>
#define MUL 1.8

int main()
{
	float C=0 , fer=0 ;
	printf("enter degree culcius\n");
	scanf("%f",&C);
	fer = ( C * MUL ) +32;
	printf("%.2f",fer);
	return 0;
}