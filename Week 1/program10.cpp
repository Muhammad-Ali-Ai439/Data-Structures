#include <iostream>
using namespace std; // Muhammad Ali 73051
int main()
{
    int searching_num;
    int a[5] = {5, 10, 15, 20, 25};
    cout << "Enter the searching number: ";
    cin >> searching_num; // Muhammad Ali 73051
    for (int i = 0; i <= 4; i++)
    {
        if (a[i] == searching_num)
        { // Muhammad Ali 73051
            cout << "The number is at index: " << i;
        }
    } // Muhammad Ali 73051

    return 0;
} // Muhammad Ali 73051
