#include <stdio.h>
#include <math.h>

int main(){
	int number = 12345;
	int result = 0;
	int a = number % 10;
	number = number /10;
	result = result * 10 + a;
	a = number % 10;
	number = number /10;
	result = result * 10 + a;
	a = number % 10;
	number = number /10;
	result = result * 10 + a;
	a = number % 10;
	number = number /10;
	result = result * 10 + a;
	a = number % 10;
	number = number /10;
	result = result * 10 + a;
	
	printf("so dao nguoc la %d", result);
	
	return 0;
}
