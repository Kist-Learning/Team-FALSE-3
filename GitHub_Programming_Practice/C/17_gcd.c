#include <stdio.h>
int main(void){int a,b;scanf("%d%d",&a,&b);while(b){int t=a%b;a=b;b=t;}printf("%d\n",a<0?-a:a);return 0;}
