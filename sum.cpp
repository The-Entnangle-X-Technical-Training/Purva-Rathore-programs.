#include <iostream>
using namespace std;

int main() {
    int n, sum = 0;
    cout << "Enter number: "; cin >> n;
    int temp = n; 
    while(temp != 0) {
        sum += (temp % 10);
        temp /= 10;
    }
    cout << "Sum of digits: " << sum;
    return 0;
}