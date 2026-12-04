#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int n;
    cout << "========== STUDENT MARKS MANAGEMENT SYSTEM ==========" << endl;

    // 1. Dynamic array creation
    cout << "Enter number of students : ";
    cin >> n;
    int *marks = new int[n];

    // 2. Input marks using pointer
    cout << "Enter marks for " << n << " students :" << endl;
    for (int i = 0; i < n; i++) {
        cout << "Student " << i + 1 << ": ";
        cin >> *(marks + i);
    }

    // 3. Display marks using pointer arithmetic
    cout << "--- Student Marks ---" << endl;
    for (int i = 0; i < n; i++) {
        cout << *(marks + i) << " ";
    }
    cout << endl;

    // 4. Search for a mark using pointer loop
    int key;
    int index = -1;
    cout << "Enter mark to search : ";
    cin >> key;
    for (int *p = marks; p < marks + n; p++) {
        if (*p == key) {
            index = p - marks;
            break;
        }
    }
    if (index != -1)
        cout << "Mark found at index " << index << endl;
    else
        cout << "Not Found" << endl;

    // 5. Highest and lowest using pointers
    int *highest = marks;
    int *lowest = marks;
    int sum = 0;
    for (int *p = marks; p < marks + n; p++) {
        if (*p > *highest) highest = p;
        if (*p < *lowest) lowest = p;
        sum = sum + *p;   // 6. for average
    }

    cout << "--- Statistics ---" << endl;
    cout << "Highest Mark : " << *highest << endl;
    cout << "Lowest Mark : " << *lowest << endl;
    cout << "Average Mark : " << fixed << setprecision(2) << (double)sum / n << endl;

    // 7. Free memory
    delete[] marks;
    marks = NULL;
    cout << "==========================================================" << endl;
    cout << "Memory released successfully." << endl;
    cout << "==========================================================" << endl;
    return 0;
}
