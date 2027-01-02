#include <stdio.h>
typedef struct{char name[50];int roll;float marks;}Student;
int main(void){Student s;scanf(" %49[^\n]",s.name);scanf("%d%f",&s.roll,&s.marks);printf("%s %d %.2f\n",s.name,s.roll,s.marks);return 0;}
