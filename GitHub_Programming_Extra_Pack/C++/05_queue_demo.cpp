#include <iostream>
#include <queue>
int main(){std::queue<std::string> q; q.push("first");q.push("second");while(!q.empty()){std::cout<<q.front()<<"\n";q.pop();}}
