#include <iostream> //Muhammad ALi 73051
using namespace std;

struct Node
{
    int data;
    Node* prev; //Muhammad ALi 73051
    Node* next;
};

class DoublyLinkedList
{
private:
    Node* head; //Muhammad ALi 73051

public:

    DoublyLinkedList()
    {
        head = NULL;
    }

    void append(int value) //Muhammad ALi 73051
    {
        Node* newNode = new Node;

        newNode->data = value;
        newNode->prev = NULL;
        newNode->next = NULL;

        if (head == NULL)
        { 
            head = newNode; //Muhammad ALi 73051
        }
        else
        {
            Node* current = head;

            while (current->next != NULL)
            {
                current = current->next;
            }

            current->next = newNode; //Muhammad ALi 73051
            newNode->prev = current;
        }
    }
    void display()
    {
        Node* current = head;

        while (current != NULL) //Muhammad ALi 73051
        {
            cout << current->data << " ";
            current = current->next;
        }
    }
};

int main() //Muhammad ALi 73051
{
    DoublyLinkedList list;

    list.append(10);
    list.append(20);
    list.append(30);

    cout << "Doubly Linked List: "; //Muhammad ALi 73051

    list.display();

    return 0; 
}
