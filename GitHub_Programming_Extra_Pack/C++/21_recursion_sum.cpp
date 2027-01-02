#include <iostream>
int sumTo(int n){return n<=0?0:n+sumTo(n-1);}
int main(){int n;std::cin>>n;std::cout<<sumTo(n);}
