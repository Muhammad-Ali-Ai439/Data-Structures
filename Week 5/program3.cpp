#include <iostream> //Muhammad ALi 73051
using namespace std;

struct Node
{
    int data;
    Node* next; //Muhammad ALi 73051
};

int main()
{
    Node* first = new Node;
    Node* second = new Node; //Muhammad ALi 73051
    Node* third = new Node;

    first->data = 10;
    second->data = 80;
    third->data = 30; //Muhammad ALi 73051

    first->next = second;
    second->next = third;
    third->next = first;

    cout << first->data << " ";
    cout << first->next->data << " "; //Muhammad ALi 73051
    cout << second->next->next->data;

    return 0;
}
