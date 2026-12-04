#include <iostream>   //Muhammad ALi 73051
using namespace std;
struct Node
{
    int data;  //Muhammad ALi 73051
    Node* prev;
    Node* next;
};
int main()  //Muhammad ALi 73051
{
    Node* first = new Node;
    Node* second = new Node;

    first->data = 10;
    second->data = 20;

    first->prev = NULL; //Muhammad ALi 73051
    first->next = second;

    second->prev = first;
    second->next = NULL;

    cout << first->data << " ";
    cout << first->next->data; //Muhammad ALi 73051

    return 0;
}

