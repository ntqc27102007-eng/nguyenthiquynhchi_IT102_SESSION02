#include <stdio.h>

int main(){
	int a = 3;
	int b = 4;
	int c = 5;
	float total = pow(a, 2) + sqrt(pow(b, 2) + 4 * a * c) / (2 * a);
	float total2 = pow(b, 3) / pow(c, 2);
	float total3 = sqrt(abs(a - b));
	float S = total - total2 + total3;
	printf("ket qua cua bieu thuc tren la %f", S);
	
	return 0;
	
}
