#include <iostream>
using namespace std;

int main ()
{
	int num{0};
	int marks[num];

	cout<<"Enter number of subjects to enter:\n";
	cin >> num;

	for (int i=0 ; i<num; i++){
		cout<<"Next:\n";
		cin >> marks[i];
	}

	for (int n=0;n<num;n++){
		cout << "marks:"<<" "<<marks[n];
	}

	return 0;
}