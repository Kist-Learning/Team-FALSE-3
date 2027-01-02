#include <iostream>
template<class T>T maximum(T a,T b){return a>b?a:b;}
int main(){std::cout<<maximum(4,9)<<"\n"<<maximum(2.4,1.8)<<"\n";}
