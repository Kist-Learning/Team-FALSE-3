#include <iostream>
int gcd(int a,int b){return b==0?(a<0?-a:a):gcd(b,a%b);}
int main(){std::cout<<gcd(84,30);}
