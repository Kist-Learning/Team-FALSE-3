#include <stdio.h>
int main(void){int n;unsigned long long a=0,b=1;scanf("%d",&n);for(int i=0;i<n&&i<90;i++){printf("%llu ",a);unsigned long long c=a+b;a=b;b=c;}puts("");return 0;}
