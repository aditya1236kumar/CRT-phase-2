#include <bits/stdc++.h>
using namespace std;

struct Node{
    Node *next;
    int value;
};
main(){
    Node *head = new Node({nullptr, 10});
    Node *curr = new Node({nullptr, 20});
    head->next = curr;
    Node *curr2 = new Node({nullptr, 30});
    curr->next = curr2;
    
}