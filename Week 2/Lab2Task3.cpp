#include<iostream> // Muhammad Ali 73051
using namespace std;
int main()
{
    int marks[7]={78,67,89,76,75,98,56};
    int *p = marks;
	int max = *p;
	int min = *p; // Muhammad Ali 73051
	for(int i=1; i<7; i++)
	{
		if(max<*(p+i))
		max=*(p+i); // Muhammad Ali 73051
	}
	cout<<"Maximun is: "<<max;
	for(int i=1; i<7; i++)
	{
		if(min>*(p+i)) // Muhammad Ali 73051
		min=*(p+i);
	}
	cout<<"\n Minimun is: "<<min;
} // Muhammad Ali 73051

