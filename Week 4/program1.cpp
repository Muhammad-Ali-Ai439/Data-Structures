#include<iostream> // Muhammad Ali 73051
using namespace std;
struct Node
{
	int data;
	Node* next; // Muhammad Ali 73051
};
int main()
{
    Node* head = new Node; // Muhammad Ali 73051
	head->data = 10;
	head->next = NULL;
	cout<<head->data; // Muhammad Ali 73051
	return 0; 
}

