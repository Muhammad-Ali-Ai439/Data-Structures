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
    void append(int value)
    {
        Node* newNode = new Node; // Muhammad Ali 73051

        newNode->data = value;
        newNode->next = NULL;
        if (head == NULL)
        {
            head = newNode; // Muhammad Ali 73051
        }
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
    void display()
    {
        Node* current = head;
        while (current != NULL) // Muhammad Ali 73051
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
    list.append(40); // Muhammad Ali 73051
    cout << "Linked List: ";
    list.display();
    return 0; // Muhammad Ali 73051
}
