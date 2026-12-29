#include <iostream>
#include <string>
using namespace std;

/*
int 4 bytes
short 2 bytes 
long 4 or 8 bytes
long long 8 bytes


*/
double PI ()
{
	return 22.0/7.0;
}

int main()
{
	//string name,sec_name;
	//cout << "Enter your name:\n";
	
	//cin >> name;
	//cin >> sec_name; // space after sec_name is discarded if another Variable is not added :-)

	//cout << "Your name is:" << name <<sec_name<< endl;	

	long long pi = 22/7;
	cout << pi <<endl<< PI;

	int a = 10;
	int b = 3;

	// Using static_cast (recommended in modern C++)
	double result = static_cast<double>(a) / b; // result is 3.33333...
	cout <<'\n'<<result;

	int *pointer = &a;
	cout <<'\n'<< pointer;

	string names[4] ={"int","double","float","char"};

	for (int i=0;i<4;i++)
	{
		cout << endl<<sizeof(names[i])<<'\a';
	}

	cin.get();
	return 0;
}