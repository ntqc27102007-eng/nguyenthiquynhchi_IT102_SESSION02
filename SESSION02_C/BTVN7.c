
int main() {
    int number = 12345;     // khai bao bien
    int sum;               // tong cac chu so
    
    // tinh tung so
    int a = number % 10;
    int b = (number / 10) % 10;
    int c = (number / 100) %10;
    int d = (number / 1000) % 10;
    int e = (number / 10000) % 10;
    sum = a + b + c + d + e;
    printf("tong cac chu so la %d", sum);
    
    return 0;
    
}

