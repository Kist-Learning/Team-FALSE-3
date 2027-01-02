#include <stdio.h>
unsigned long long f(unsigned n){return n<2?1:n*f(n-1);}
int main(void){unsigned n;scanf("%u",&n);if(n>20)return 1;printf("%llu\n",f(n));return 0;}
