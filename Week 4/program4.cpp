#include<iostream> // Muhammad Ali 73051
using namespace std;
struct Node
{
	int data; // Muhammad Ali 73051
	Node* next;
};
int main()
{ // Muhammad Ali 73051
	Node* head = new Node;
    Node* second = new Node;
    Node* third = new Node;
	head->data = 10; // Muhammad Ali 73051
	head->next = second;
	second->data = 20;
	second->next = third;
	third->data = 30; // Muhammad Ali 73051
	third->next = NULL;
	Node* current = head;
	while(current != NULL) // Muhammad Ali 73051
	{
		cout<<current->data<<" ";
		current = current->next;
	} // Muhammad Ali 73051
	return 0;
}

