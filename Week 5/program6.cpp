#include <iostream> //Muhammad ALi 73051
using namespace std;

int main()
{
    int stack[5];
    int top = -1;
    int value;

    for (int i = 0; i < 5; i++) //Muhammad ALi 73051
    {
        cout << "Enter value: ";
        cin >> value;

        top++;
        stack[top] = value;
    }

    cout << "\nStack:\n"; //Muhammad ALi 73051


    for (int i = top; i >= 0; i--)
    {
        cout << stack[i] << endl;
    }

    return 0; //Muhammad ALi 73051
}
