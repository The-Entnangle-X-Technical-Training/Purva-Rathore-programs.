//Problem 12: Alternating Series (1 - 2 + 3 - 4...)
#include <iostream>
using namespace std;
int main() {
    int n, sum = 0;
    cout << "Enter N: "; cin >> n;
    for(int i = 1; i <= n; i++) {
        if(i % 2 == 0) sum -= i;
        else sum += i;
    }
    cout << "Sum: " << sum;
    return 0;
}