#include<iostream> // Muhammad Ali 73051
using namespace std;
int main()
{
    int n;
    cout << "Enter size: "; // Muhammad Ali 73051
    cin >> n;
    int *arr = new int[n];
    for(int i=0; i<n; i++)
    {
        cout << "Enter value: ";
        cin >> arr[i];
    }
    cout << "Array: "; // Muhammad Ali 73051
    for(int i=0; i<n; i++)
    {
        cout << arr[i] << " ";
    }
    delete[] arr; // Muhammad Ali 73051
    return 0;
}
