#include <iostream>
#include <string>
using namespace std;

int main(void){
	int age{0} , year{0};
	string name;

	cout<<"Name:\n";
	getline(cin,name);
	
	cout << "Age and Year\n";
	cin >> age >> year;
	
	cout << "My details below;\n";
	cout << name << endl << year << "'\n"<< age ;
	
	return 0;
}