#include<iostream>
using namespace std;
int main()
{
	int arr[2][3];
	int arr1[6];
	for(int i=0; i<2; i++)
	{
		for(int j=0; j<3; j++)
		{
			cout<<"Enter value: ";
			cin>>arr[i][j];
		}
	}
	for(int i=0; i<2; i++)
	{
		for(int j=0; j<3; j++)
		{
			cout<<arr[i][j]<<" ";
		}
		cout<<endl;
	}
	cout<<"Converion into 1D array "<<endl;
	int k = 0;

	for(int i = 0; i < 2; i++)
	{
    	for(int j = 0; j < 3; j++)
    	{
        	arr1[k] = arr[i][j];
        	k++;
    	}
	}
	for(int i = 0; i < 6; i++)
	{
    	cout << arr1[i] << " ";
	}
	
	return 0;
}
