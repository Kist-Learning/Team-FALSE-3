#include <stdio.h>
#include <stdlib.h>
int main(void){long long n;int s=0;scanf("%lld",&n);n=llabs(n);while(n){s+=n%10;n/=10;}printf("%d\n",s);return 0;}
