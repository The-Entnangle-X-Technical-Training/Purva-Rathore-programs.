//Problem 19: Armstrong Number (3-digit)
#include <iostream>
using namespace std;

int main() {
    int n, sum = 0, temp, r;
    cin >> n;
    temp = n;
    while(temp != 0) {
        r = temp % 10;
        sum += (r * r * r);
        temp /= 10;
    }
    if(n == sum) cout << "Armstrong";
    else cout << "Not Armstrong";
    return 0;
}