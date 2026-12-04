#include <iostream> // Muhammad Ali 73051
using namespace std;
class List {
private: // Muhammad Ali 73051
    int arr[10];
    int size;
    int n;
public:
    List() { // Muhammad Ali 73051
        size = 0;
    } 
    void input( ) {
        cout << "Enter size: ";
        cin >> n; // Muhammad Ali 73051
        size = n;
        cout << "Enter " << size << " numbers: ";
        for (int i = 0; i < size; i++) {
            cin >> arr[i]; // Muhammad Ali 73051
        }
    }
    void display() { // Muhammad Ali 73051
        cout << "List: ";
        for (int i = 0; i < size; i++) {
            cout << arr[i] << " ";
        }
        cout << endl; // Muhammad Ali 73051
    }
    int Length() {
        return size;
    } // Muhammad Ali 73051 
};
int main() {
    List list;
    list.input();
    list.display(); // Muhammad Ali 73051

    cout << "Length of list is: " << list.Length() << endl;
    return 0; // Muhammad Ali 73051
}
