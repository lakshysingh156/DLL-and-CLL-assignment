//QUESTION 4 SOLUTION
#include <iostream>
using namespace std;

class Node {
public:
    char data;
    Node *next, *prev;
    Node(char v) {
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

    void insert(char v) {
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

    bool isPalindrome() {
        if (!head || !head->next)
            return true;

        Node *l = head;
        Node *r = head;

        while (r->next)
            r = r->next;

        while (l != r && r->next != l) {
            if (l->data != r->data)
                return false;
            l = l->next;
            r = r->prev;
        }
        return true;
    }
};

int main() {
    DLL d;
    d.insert('r');
    d.insert('o');
    d.insert('n');
    d.insert('a');
    d.insert('l');
    d.insert('d');
    d.insert('o');
    cout << (d.isPalindrome() ? "True" : "False");
}
