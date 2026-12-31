// THIS PROGRAM EXPLAINS THE CONCEPT OF NESTED ELSE IF.
#include<stdio.h>
int main()
{
	int  marks=0;
	printf("\n enter thee marks :");
	scanf("%d",&marks);
	  if (marks>=0 && marks<=100)
	  {
	  	  if( marks>=90 && marks<=100)
	  	  {
	  	  	printf(" your divion is A+\n");
			}	
	  else if (marks>=85 && marks<=89)
	  {
	  		printf(" your division is A\n");
	  }
	else if (marks>=80 && marks<=89)
	  {
	  		printf(" your division is B+\n");
	  }
	  else if (marks>=70 && marks<=79)
	  {
	  		printf(" your division is B \n");
	  }
	  else if (marks>=55 && marks<=69)
	  {
	  		printf(" your division is C+\n");
	  }
	  else if (marks>=40 && marks<=54)
	  {
	  		printf(" your division is C\n");
	  }
	  else if (marks<=39)
	  {
	  		printf(" failed ");
	  }
}
	 else 
	 {
	 	printf(" \n not available");
	 }
	  
	  
	  
}
