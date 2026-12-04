#include<iostream> // Muhammad Ali 73051
using namespace std;
struct Node
{
	int data;
	Node* next; // Muhammad Ali 73051
};
class LinkedList
{
	private:
		Node* head;
	public: // Muhammad Ali 73051
		LinkedList()
		{
			head = NULL;
		}
		void display() // Muhammad Ali 73051
		{
			Node* current = head;
			while(current != NULL)
			{ // Muhammad Ali 73051
				cout<<current->data<<" ";
				current = current->next;
			}
			cout<<endl; // Muhammad Ali 73051
		}		
};
int main() // Muhammad Ali 73051
{
	LinkedList list;
	return 0;
} // Muhammad Ali 73051

