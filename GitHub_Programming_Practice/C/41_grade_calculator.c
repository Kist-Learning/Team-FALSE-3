#include <stdio.h>
int main(void){int m;scanf("%d",&m);if(m<0||m>100)return 1;printf("%c\n",m<40?'F':m<50?'D':m<60?'C':m<80?'B':'A');return 0;}
