#include <stdio.h>
int main(void){long long n;int c=0;scanf("%lld",&n);if(n<0)n=-n;do{c++;n/=10;}while(n);printf("%d\n",c);return 0;}
