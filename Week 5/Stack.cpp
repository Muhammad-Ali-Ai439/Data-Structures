#include <iostream> //Muhammad ALi 73051
using namespace std;

class Node
{
public:
    int data;
    Node* next;

    Node(int value) //Muhammad ALi 73051
    {
        data = value;
        next = NULL;
    }
};

class Stack //Muhammad ALi 73051
{
private:
    Node* head;
    int count;

public:

    Stack() //Muhammad ALi 73051
    {
        head = NULL;
        count = 0;
    }

    ~Stack()
    {
        while (head != NULL) //Muhammad ALi 73051
        {
            Node* temp = head;
            head = head->next;
            delete temp;
        }
    }

    bool isEmpty()
    {
        return head == NULL; //Muhammad ALi 73051
    }

    void push(int value)
    {
        Node* newNode = new Node(value);

        newNode->next = head;
        head = newNode;

        count++; //Muhammad ALi 73051

        cout << value << " pushed into stack." << endl;
    }

    void pop()
    {
        if (isEmpty())
        {
            cout << "Stack is empty. Cannot pop." << endl;
        }
        else //Muhammad ALi 73051
        {
            Node* temp = head;

            cout << temp->data << " popped from stack." << endl;

            head = head->next;

            delete temp;

            count--; //Muhammad ALi 73051
        }
    }

    int top()
    {
        if (isEmpty())
        {
            cout << "Stack is empty." << endl;
            return -1;
        }

        return head->data; //Muhammad ALi 73051
    }

    int size()
    {
        return count;
    }
};

int main()
{
    Stack s; //Muhammad ALi 73051

    s.push(10);
    s.push(20);
    s.push(30);

    cout << "\nTop element: " << s.top() << endl;

    cout << "Stack size: " << s.size() << endl; //Muhammad ALi 73051

    s.pop();

    cout << "\nTop element after pop: " << s.top() << endl;

    cout << "Stack size: " << s.size() << endl;

    if (s.isEmpty())
    {
        cout << "Stack is empty." << endl; //Muhammad ALi 73051
    }
    else
    {
        cout << "Stack is not empty." << endl;
    }

    return 0; //Muhammad ALi 73051
}
