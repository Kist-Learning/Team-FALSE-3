#include <stdio.h>
#include <math.h>
int main(void){double a,b,c,d;scanf("%lf%lf%lf",&a,&b,&c);if(a==0)return 1;d=b*b-4*a*c;if(d>=0)printf("%g %g\n",(-b+sqrt(d))/(2*a),(-b-sqrt(d))/(2*a));else printf("Complex roots\n");return 0;}
