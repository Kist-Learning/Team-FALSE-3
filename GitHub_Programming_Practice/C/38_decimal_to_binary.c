#include <stdio.h>
int main(void){unsigned n,b[32],i=0;scanf("%u",&n);if(!n){puts("0");return 0;}while(n){b[i++]=n%2;n/=2;}while(i)printf("%u",b[--i]);puts("");return 0;}
