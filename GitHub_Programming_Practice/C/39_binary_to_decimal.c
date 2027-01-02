#include <stdio.h>
int main(void){unsigned long long n,v=0,p=1;scanf("%llu",&n);while(n){int d=n%10;if(d>1)return 1;v+=d*p;p*=2;n/=10;}printf("%llu\n",v);return 0;}
