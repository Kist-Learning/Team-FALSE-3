//Read a roll number and the marks of three subjects. Print a neat report with total and
//percentage, where every value lines up in columns.
#include<stdio.h>
int main()
{
	int roll=0.;
	float s1=0,s2=0,s3=0,total_marks=0;
	float per=0;
	printf("\n enter the roll number");
	scanf("%d",&roll);
	printf("\n enter the marks of subject 1");
	scanf("%f",&s1);
	printf("\n enter the marks of subject 2");
	scanf("%f",&s2);
	printf("\n enter the marks of subject 3");
	scanf("%f",&s3);
	total_marks=(s1 + s2 + s3);
	per = (total_marks/300)*100;
	printf("\n the total marks is %.2f",total_marks);
	printf("\nRoll Sub1  Sub2  Sub3  Total Percent \n %d   %.2f %.2f %.2f %.2f",roll,s1,s2,s3,per);
	return 0;
}

