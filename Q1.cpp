//LAKSHAY SINGH
//1024030975
//2C71 
//QUESTION 1 SOLUTION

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

    void insertFirst(int v) {
        Node *n = new Node(v);
        if (!head)
            head = n;
        else {
            n->next = head;
            head->prev = n;
            head = n;
        }
    }

    void insertLast(int v) {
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

    void insertAfter(int k, int v) {
        Node *t = head;
        while (t && t->data != k)
            t = t->next;
        if (!t) return;

        Node *n = new Node(v);
        n->next = t->next;
        if (t->next)
            t->next->prev = n;
        t->next = n;
        n->prev = t;
    }

    void insertBefore(int k, int v) {
        Node *t = head;
        while (t && t->data != k)
            t = t->next;
        if (!t) return;

        Node *n = new Node(v);
        n->next = t;
        n->prev = t->prev;
        if (t->prev)
            t->prev->next = n;
        else
            head = n;
        t->prev = n;
    }

    void deleteNode(int k) {
        Node *t = head;
        while (t && t->data != k)
            t = t->next;
        if (!t) return;

        if (t->prev)
            t->prev->next = t->next;
        else
            head = t->next;
        if (t->next)
            t->next->prev = t->prev;
        delete t;
    }

    bool search(int k) {
        Node *t = head;
        while (t) {
            if (t->data == k)
                return true;
            t = t->next;
        }
        return false;
    }

    void display() {
        Node *t = head;
        while (t) {
            cout << t->data << " ";
            t = t->next;
        }
        cout << endl;
    }
};

class CLL {
public:
    Node *head;
    CLL() {
        head = NULL;
    }

    void insertFirst(int v) {
        Node *n = new Node(v);
        if (!head) {
            head = n;
            n->next = n;
        } else {
            Node *t = head;
            while (t->next != head)
                t = t->next;
            n->next = head;
            t->next = n;
            head = n;
        }
    }

    void insertLast(int v) {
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

    void deleteNode(int k) {
        if (!head) return;
        Node *c = head, *p = NULL;

        do {
            if (c->data == k)
                break;
            p = c;
            c = c->next;
        } while (c != head);

        if (c->data != k) return;

        if (c == head && c->next == head) {
            head = NULL;
            delete c;
            return;
        }

        if (c == head) {
            Node *t = head;
            while (t->next != head)
                t = t->next;
            head = head->next;
            t->next = head;
            delete c;
        } else {
            p->next = c->next;
            delete c;
        }
    }

    bool search(int k) {
        if (!head) return false;
        Node *t = head;

        do {
            if (t->data == k)
                return true;
            t = t->next;
        } while (t != head);

        return false;
    }

    void display() {
        if (!head) return;
        Node *t = head;

        do {
            cout << t->data << " ";
            t = t->next;
        } while (t != head);

        cout << endl;
    }
};

int main() {
    DLL d;
    d.insertFirst(10);
    d.insertLast(20);
    d.insertAfter(10, 15);
    d.insertBefore(20, 18);
    d.display();
    d.deleteNode(15);
    d.display();
    cout << (d.search(18) ? "Found" : "Not Found") << endl;

    CLL c;
    c.insertLast(5);
    c.insertLast(10);
    c.insertLast(15);
    c.display();
    c.deleteNode(10);
    c.display();
    cout << (c.search(5) ? "Found" : "Not Found") << endl;
}
