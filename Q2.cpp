//QUESTION 2 SOLUTION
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

class CLL {
public:
    Node *head;
    CLL() {
        head = NULL;
    }

    void insert(int v) {
        Node *n = new Node(v);
        if (!head) {
            head = n;
            n->next = n;
        } else {
            Node *t = head;
            while (t->next != head)
                t = t->next;
            t->next = n;
            n->next = head;
        }
    }

    void display() {
        if (!head) return;
        Node *t = head;

        do {
            cout << t->data << " ";
            t = t->next;
        } while (t != head);

        cout << head->data;
    }
};

int main() {
    CLL c;
    c.insert(22);
    c.insert(101);
    c.insert(49);
    c.insert(85);
    c.insert(67);
    c.display();
}
