#include <iostream>
struct Node{int data;Node*next;Node(int x):data(x),next(nullptr){}};
int main(){Node a(10),b(20),c(30);a.next=&b;b.next=&c;for(Node*p=&a;p;p=p->next)std::cout<<p->data<<" ";}
