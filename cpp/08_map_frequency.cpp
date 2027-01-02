#include <iostream>
#include <map>
int main() { std::map<char,int> m; for(char c: std::string("hello")) m[c]++; for(auto &p:m) std::cout<<p.first<<":"<<p.second<<' '; std::cout<<'\n'; }
