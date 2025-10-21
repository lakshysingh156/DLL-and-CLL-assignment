//QUESTION 3 SOLUTION
#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node *next, *prev;
    Node(int v) {
        data = v;
        next = prev = NULL;
    }
};

class DLL {
public:
    Node *head;
    DLL() {
        head = NULL;
    }

    void insert(int v) {
        Node *n = new Node(v);
        if (!head)
            head = n;
        else {
            Node *t = head;
            while (t->next)
                t = t->next;
            t->next = n;
            n->prev = t;
        }
    }

    int size() {
        int c = 0;
        Node *t = head;
        while (t) {
            c++;
            t = t->next;
        }
        return c;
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

    int size() {
        if (!head)
            return 0;
        int c = 0;
        Node *t = head;
        do {
            c++;
            t = t->next;
        } while (t != head);
        return c;
    }
};

int main() {
    DLL d;
    d.insert(7);
    d.insert(10);
    d.insert(15);
    cout << "DLL size: " << d.size() << endl;

    CLL c;
    c.insert(1);
    c.insert(2);
    c.insert(3);
    cout << "CLL size: " << c.size() << endl;
}
