#include <stdio.h>

int main(){
	int a = 3;
	int b = 4;
	int c = 2;
	float S = sqrt(pow(a, 2) + pow(b, 2)) / (c + 1) + (a * b) / c - sqrt(abs(a - c) + pow(c, 2));
	printf("ket qua cua bieu thuc tren la %f", S);
	
	return 0;
}
