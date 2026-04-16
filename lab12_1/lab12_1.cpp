#include <iostream>
using namespace std;

struct Node
{
    Node* next1;
    Node* next2;
    int data;
};

int main()
{
    Node* p;

    // 1 — створення першого вузла
    p = new Node;
    p->data = 1;

    // 2 — вузол 2
    p->next1 = new Node;
    p->next1->data = 2;

    // 3 — вузол 4
    p->next2 = new Node;
    p->next2->data = 4;

    // 4 — вузол 3
    p->next1->next2 = new Node;
    p->next1->next2->data = 3;

    // 5 — зв’язки
    p->next1->next1 = p; // 2 → 1
    p->next1->next2->next1 = p->next1; // 3 → 2

    p->next1->next2->next2 = NULL; // 3 → nullptr

    p->next2->next1 = p->next1->next2; // 4 → 3
    p->next2->next2 = NULL; // 4 → nullptr

    cout << "Structure created" << endl;

    // видалення
    delete p->next1->next2; // 3
    delete p->next2;        // 4
    delete p->next1;        // 2
    delete p;               // 1

    cout << "Structure deleted" << endl;

    return 0;
}