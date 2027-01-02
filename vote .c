/*Read a person's age and display whether the person is eligible to vote (age 18 or above). Treat a
negative age as invalid input.*/


#include<stdio.h>
int main(){


	int age=18;
	
	printf("enter age");
	scanf("%d",&age);
	if(age<0){
		printf(" invallid age");
	}
	else if(age>=18){
		printf(" elligble for vote");
	}
	else{
		printf(" not elligble for vote");
	}
	
	return 0;

}