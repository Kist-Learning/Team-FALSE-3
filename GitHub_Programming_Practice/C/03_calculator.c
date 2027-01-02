#include <stdio.h>
int main(void){double a,b;char o;scanf("%lf %c %lf",&a,&o,&b);switch(o){case '+':printf("%g",a+b);break;case '-':printf("%g",a-b);break;case '*':printf("%g",a*b);break;case '/':if(b)printf("%g",a/b);else puts("Division by zero");break;default:puts("Invalid operator");}return 0;}
