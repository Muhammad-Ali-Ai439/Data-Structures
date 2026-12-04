#include <iostream> // Muhammad Ali 73051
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
    void append(int value) // Muhammad Ali 73051
    {
        Node* newNode = new Node;
        newNode->data = value;
        newNode->next = NULL;
        if (head == NULL)
        {
            head = newNode;
        } // Muhammad Ali 73051
        else
        {
            Node* current = head;
            while (current->next != NULL)
            {
                current = current->next;
            } // Muhammad Ali 73051
            current->next = newNode;
        }
    }
    void insert(int position, int value)
    {
        Node* newNode = new Node; // Muhammad Ali 73051
        newNode->data = value;
        if (position == 1)
        {
            newNode->next = head;
            head = newNode; // Muhammad Ali 73051
        }
        else
        {
            Node* current = head;
            for (int i = 1; i < position - 1; i++)
            {
                current = current->next;
            } // Muhammad Ali 73051
            newNode->next = current->next;
            current->next = newNode;
        }
    }
    void display() // Muhammad Ali 73051
    {
        Node* current = head;
        while (current != NULL)
        {
            cout << current->data << " ";
            current = current->next;
        }
    }
};
int main() // Muhammad Ali 73051
{
    LinkedList list;
    list.append(10);
    list.append(20);
    list.append(30);
    list.append(40);
    cout << "Original List: ";
    list.display(); // Muhammad Ali 73051
    list.insert(3, 25);
    cout << "\nAfter Insert: ";
    list.display();
    return 0; // Muhammad Ali 73051
}
