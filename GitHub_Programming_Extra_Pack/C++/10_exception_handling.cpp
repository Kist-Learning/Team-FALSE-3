#include <iostream>
int main(){double a,b;std::cin>>a>>b;try{if(b==0)throw std::runtime_error("division by zero");std::cout<<a/b;}catch(const std::exception&e){std::cout<<e.what();}}
