#include <iostream>
template<typename T> T myMax(T a, T b) { return a > b ? a : b; }
int main() { std::cout << myMax(3, 7) << ' ' << myMax(3.5, 2.1) << '\n'; }
