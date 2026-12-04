#include <iostream>
using namespace std; // Muhammad Ali 73051
int main()
{
    char opt;
    float sum, average, product;
    float num1, num2, num3, num4;
    cout << "Enter four numbers:" << endl;
    cin >> num1 >> num2 >> num3 >> num4; // Muhammad Ali 73051
    cout << "S for sum\n A for average\n P for product" << endl;
    cout << "Enter the operation you want to perform: ";
    cin >> opt;
    switch (opt) // Muhammad Ali 73051
    {
    case 'S':
        sum = num1 + num2 + num3 + num4;
        cout << "The sum is: " << sum;
        break;
    case 'A': // Muhammad Ali 73051
        average = (num1 + num2 + num3 + num4) / 4;
        cout << "THe average is: " << average;
        break;
    case 'P': // Muhammad Ali 73051
        product = num1 * num2 * num3 * num4;
        cout << "The product is: " << product;
        break;
    default: // Muhammad Ali 73051
        cout << "Invalid";
    }
    return 0; // Muhammad Ali 73051
}

