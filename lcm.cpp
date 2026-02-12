//Problem 30: LCM (Least Common Multiple)
#include <iostream>
using namespace std;
int main() {
    int a, b, n1, n2;
    cin >> n1 >> n2;
    a = n1; b = n2;
    // Pehle GCD nikalenge
    while(b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    int gcd = a;
    // Formula: LCM = (n1 * n2) / GCD
    int lcm = (n1 * n2) / gcd;
    cout << "LCM: " << lcm;
    return 0;
}