#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node *next;
};

class LinkedList
{
private:
    Node *head;

public:
    LinkedList()
    {
        head = nullptr;
    }

    void append(int value)
    {
        Node *newNode = new Node;
        newNode->data = value;
        newNode->next = nullptr;

        if (head == nullptr)
        {
            head = newNode;
        }
        else
        {
            Node *current = head;

            while (current->next != nullptr)
            {
                current = current->next;
            }

            current->next = newNode;
        }
    }

    void display()
    {
        Node *current = head;

        while (current != nullptr)
        {
            cout << current->data << " ";
            current = current->next;
        }
    }

    void insert(int position, int value)
    {
        Node *newNode = new Node;
        newNode->data = value;
        if (position == 1)
        {
            newNode->next = head;
            head = newNode;
        }
        else
        {
            Node *current = head;
            for (int i = 1; i < position - 1; i++)
            {
                current = current->next;
            }
            newNode->next = current->next;
            current->next = newNode;
        }
    }
};

int main()
{
    LinkedList list;

    list.append(10);
    list.append(20);
    list.append(30);
    list.append(40);

    cout << "Linked List: ";
    list.display();

    list.insert(3, 25);
    cout << "\nAfter insert: ";
    list.display();

    return 0;
}
