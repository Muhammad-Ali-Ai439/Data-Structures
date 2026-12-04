#include<iostream>
using namespace std; // Muhammad Ali 73051
int main()
{
	int n;
	int arr[7] = {100,150,200,250,300,350,400};
	int *p = arr;
	cout<<"Enter the number you want to search: ";
	cin>>n; // Muhammad Ali 73051
	for(int i=0; i<7; i++)
	{
		if(n==*(p+i)) // Muhammad Ali 73051
		{
			cout<<"Number found at index: "<< i << " at address " << (p+i);
		}
	}
	return 0; // Muhammad Ali 73051
}

