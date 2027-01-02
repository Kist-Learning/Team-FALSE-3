#include <iostream>
#include <string>
#include <algorithm>
int main() { std::string s="level", r=s; std::reverse(r.begin(), r.end()); std::cout << (s==r ? "Palindrome" : "Not") << '\n'; }
