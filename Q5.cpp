//QUESTION 5 SOLUTION
#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node *next;
    Node(int v) {
        data = v;
        next = NULL;
    }
};

bool isCircular(Node *head) {
    if (!head)
        return false;

    Node *t = head->next;
    while (t && t != head)
        t = t->next;

    return t == head;
}

int main() {
    Node *head = new Node(2);
    head->next = new Node(4);
    head->next->next = new Node(6);
    head->next->next->next = new Node(7);
    head->next->next->next->next = new Node(5);
    head->next->next->next->next->next = head;

    cout << (isCircular(head) ? "True" : "False");
    return 0;
}

