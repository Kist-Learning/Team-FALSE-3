#include <iostream>
#include <algorithm>
#include <string>
int main(){std::string s;std::getline(std::cin,s);std::string r=s;std::reverse(r.begin(),r.end());std::cout<<(s==r?"Palindrome":"Not palindrome");}
