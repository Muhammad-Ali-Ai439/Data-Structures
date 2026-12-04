#include<iostream>
using namespace std;
int main()
{
	int arr[5];
	for(int i=0; i<5; i++)
	{
		cout<<"Enter "<<i+1<<" value: ";
		cin>>arr[i];
		
	}
	for(int i=0; i<5; i++)
	{
		cout<<i+1<<" value is: "<<arr[i]<<endl;
	}
	int arr1[5];
	int* p = arr1;
	for(int i=0; i<5; i++)
	{
		cout<<"Enter "<<i+1<<" value: ";
		cin>>*(p+i);
	}
	for(int i=0; i<5; i++)
	{
		cout<<i+1<<" value is: "<<*(p+i)<<endl;
	}
	
	
	return 0;
}
