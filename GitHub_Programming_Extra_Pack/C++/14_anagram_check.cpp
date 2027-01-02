#include <iostream>
#include <algorithm>
#include <string>
int main(){std::string a,b;std::cin>>a>>b;std::sort(a.begin(),a.end());std::sort(b.begin(),b.end());std::cout<<(a==b?"Anagrams":"Not anagrams");}
