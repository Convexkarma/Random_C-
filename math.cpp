#include <iostream>
using namespace std;

int add ( int x , int y);
int multiply(int x , int y);
float divide(float x, float y);
//double divide(double X , double y);

int main ()
{
	cout << add(6,7) <<"\n"<< multiply(6,7) <<"\n"<< divide(6,7)<<endl<<divide(1.2343,1.342545);
	return 0;
}

