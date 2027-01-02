#include <iostream>
#include <vector>
#include <algorithm>
int main() { std::vector<int> v={1,3,5,7,9}; std::cout << std::binary_search(v.begin(), v.end(), 7) << '\n'; }
