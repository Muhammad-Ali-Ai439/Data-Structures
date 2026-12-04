#include<iostream> // Muhammad Ali 73051
using namespace std;
struct Node
{
	int data;
	Node* next; // Muhammad Ali 73051
};
int main()
{
    Node* head = new Node;
    Node* second = new Node;
    Node* third = new Node;
	head->data = 10; // Muhammad Ali 73051
	head->next = second;
	second->data = 20;
	second->next = third;
	third->data = 30; // Muhammad Ali 73051
	third->next = NULL;
	cout<<head->data<<" ";
	cout<<third->data; // Muhammad Ali 73051
	return 0;  
}

