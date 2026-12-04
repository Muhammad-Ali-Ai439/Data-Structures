#include <iostream> //Muhammad ALi 73051
using namespace std;
int main()
{
    int stackArray[5];
    int top = -1;
    top++; 
    stackArray[top] = 10; //Muhammad ALi 73051
    top++;
    stackArray[top] = 20;
    top++;
    stackArray[top] = 30;
    cout << "Top before Pop: "
         << stackArray[top] << endl; //Muhammad ALi 73051

    top--;

    cout << "Top after Pop: "
         << stackArray[top] << endl; //Muhammad ALi 73051

    return 0;
}
