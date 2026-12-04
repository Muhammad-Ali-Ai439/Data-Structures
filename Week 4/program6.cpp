#include<iostream> // Muhammad Ali 73051
using namespace std;
struct Node
{
	int data;
	Node* next;
};
int main() // Muhammad Ali 73051
{
    Node* head = NULL;
    Node* current = NULL;
    int n;
    cout<<"How many nodes do you want to create: ";
    cin>>n; // Muhammad Ali 73051
    for(int i=1; i<=n; i++)
    {
    	Node* newNode = new Node;
    	cout<<"Enter data for node "<<i<< ":";
    	cin>>newNode->data; // Muhammad Ali 73051
    	newNode->next = NULL;
    	if( head == NULL)
    	{
    		head = newNode;
    		current = newNode; // Muhammad Ali 73051
		}
		else
		{
			current->next = newNode;
			current = newNode; // Muhammad Ali 73051
		}
	}
	cout<<"\nLinked List: ";
	current = head;
	while(current != NULL) // Muhammad Ali 73051
	{
		cout<< current->data<<" ";
		current = current->next;
	}
	return 0; // Muhammad Ali 73051
}
