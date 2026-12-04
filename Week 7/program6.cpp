#include<iostream>
using namespace std;
int main()
{
	int n;
	cout<<"Enter size of array: ";
	cin>>n;
	int high = n-1;
	int low=0;
	int pos=-1,mid;
	int arr[n];
	for(int i=0; i<n; i++){
	cout<<"Enter the "<< i+1<<" value: ";
	cin>>arr[i];
    }
	
	int minIndex, temp;
    for (int i = 0; i < n - 1; i++)
    {
        minIndex = i;
        for (int j = i + 1; j < n; j++)
        {
            if (arr[j] < arr[minIndex])
            {
                minIndex = j;
            }
        }
        temp = arr[i];
        arr[i] = arr[minIndex];
        arr[minIndex] = temp;
    }
    cout << "\nSorted Order: ";
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;
    
    int key;
    cout<<"Enter the value you want to search: ";
	cin>>key;
	while (low <= high)  {
        mid = (low + high) / 2;
        if (arr[mid] == key) {
            pos = mid;
            break;  }
        else if (key > arr[mid]) {
            low = mid + 1; }
        else    {
            high = mid - 1;  }  }
    if (pos != -1)
        cout << "Number found at index " << pos;
    else
        cout << "Number not found.";
	
	
}

