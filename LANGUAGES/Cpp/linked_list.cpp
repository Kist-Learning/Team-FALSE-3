#include <iostream>
struct Node{int value;Node*next;Node(int v):value(v),next(nullptr){}};
int main(){Node a(4),b(8),c(12);a.next=&b;b.next=&c;for(Node*p=&a;p;p=p->next)std::cout<<p->value<<" ";}
