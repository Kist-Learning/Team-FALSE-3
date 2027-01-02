#include <stdio.h>
#include <stdlib.h>
int main(void){int n;scanf("%d",&n);if(n<1)return 1;int *a=malloc((size_t)n*sizeof *a);if(!a)return 1;for(int i=0;i<n;i++)a[i]=i+1;printf("%d\n",a[n-1]);free(a);return 0;}
