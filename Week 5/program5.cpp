#include <iostream> //Muhammad ALi 73051
using namespace std;

int main()
{
    int stackArray[5];
    int stackSize = 5;
    int top = -1;

    //Muhammad ALi 73051
    int num = 10;
    if (top == stackSize - 1)
    {
        cout << "Stack is full" << endl;
    }
    else
    {
        top++;
        stackArray[top] = num; //Muhammad ALi 73051

        cout << num << " pushed into stack" << endl;
    }

    cout << "Top element: "
         << stackArray[top] << endl;

    if (top == -1)
    {
        cout << "Stack is empty" << endl; //Muhammad ALi 73051
    }
    else
    {
        cout << "Popped element: "
             << stackArray[top] << endl;

        top--;
    }

    if (top == -1) //Muhammad ALi 73051
    {
        cout << "Stack is now empty" << endl;
    }
    else
    {
        cout << "Top element after Pop: "
             << stackArray[top] << endl;
    }  //Muhammad ALi 73051

    return 0;
}
