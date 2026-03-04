#include<iostream>
using namespace std;
//To show Precedence Between Local and Global Variable
int a = 5;
void sum()
{
	cout<<"GLOBAL VARIABLE ACCESSED "<<a<<endl;
}
int main()
{
	sum();
	int a = 10;
	cout<<"LOCAL VARIABLE WITH SAME NAME ACCESSED "<<a<<endl;
	a = 15;
	cout<<"LOCAL VARIABLE WITH UPDATION ACCESSED "<<a<<endl;
	return 0;
}