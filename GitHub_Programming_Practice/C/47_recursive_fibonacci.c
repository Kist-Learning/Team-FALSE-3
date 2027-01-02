#include <stdio.h>
int fib(int n){return n<2?n:fib(n-1)+fib(n-2);}
int main(void){int n;scanf("%d",&n);if(n<0||n>30)return 1;for(int i=0;i<n;i++)printf("%d ",fib(i));puts("");return 0;}
