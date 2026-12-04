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
	head->data = 10; // Muhammad Ali 73051
	head->next = second;
	second->data = 20;
	second->next = NULL;
	cout<<head->data<<" ";
	cout<<second->data; // Muhammad Ali 73051
	return 0; 
}

