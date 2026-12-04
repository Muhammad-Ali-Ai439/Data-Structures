#include<iostream>
using namespace std;
int main()
{
	int n,arr[n],mid,pos=-1,key;
	int low=0;
	cout<<"Enter the size of arr: ";
	cin>>n;
	int high=n-1;
	for(int i=0;i<n;i++)
	{
		cout<<"Enter the "<<i+1<<" value:";
		cin>>arr[i];
	}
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
    return 0;
	
}
