#include <iostream>
#include "calculator.h"

int main(){
	Calculator c;
	double a=35.5, b=14.5;
	
	int sum=c.Add(a,b),dif=c.Sub(a,b);
	
	std::cout << "Calculator Library"<<std::endl;
	std::cout << "a="<<a<<", b="<<b<<std::endl;
	
	std::cout << "a+b is "<<sum<<std::endl;
	std::cout << "a-b is "<<dif<<std::endl;
	
	return 0;
}
