//Problem 4: Strong Number Checker
#include <iostream>
using namespace std;

int main() {
    int n, temp, sum = 0;
    cout << "Enter a number: "; cin >> n;
    temp = n;
    while(temp > 0) {
        int d = temp % 10;
        int fact = 1;
        for(int i = 1; i <= d; i++) fact *= i;
        sum += fact;
        temp /= 10;
    }
    if(sum == n) cout << "Strong Number";
    else cout << "Not a Strong Number";
    return 0;
}