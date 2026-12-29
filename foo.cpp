#include <iostream>
#define MY_NAME "EMMANUEL KIBET"

int foo()
{
	return 1;
}

int main()
{
	std::cout <<"Hello, my work is to print 'Hi!!'"<<std::endl;
	std::cout << foo() << "\n" <<MY_NAME <<std::endl;
	
	float pi {22/7};
	std::cout << sizeof(int) << "\n" << pi;
	
	return 0;
}