#include<iostream> // Muhammad Ali 73051
using namespace std;
int main()
{
	int marks[5];
	int *p = marks;
	for(int i=0; i<5; i++) // Muhammad Ali 73051
	{
		cout<<"Enter marks: ";
		cin>> *(p+i);
	}
	cout<<"\nStudent marks: "; // Muhammad Ali 73051
	for(int i=0; i<5; i++)
	{
		cout<<*(p+i)<<" ";
	} // Muhammad Ali 73051
	return 0;
}

