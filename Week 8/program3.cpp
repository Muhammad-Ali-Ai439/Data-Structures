#include<iostream>
using namespace std;
int main()
{
	int arr1[5];
	int sum=0;
	int* p = arr1;
	for(int i=0; i<5; i++)
	{
		cout<<"Enter "<<i+1<<" value: ";
		cin>>*(p+i);
	}
	for(int i=0; i<5; i++)
	{
		sum=sum + *(p+i);
	}
	
	cout<<sum;
	
	return 0;
	
}
