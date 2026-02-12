//Problem 1 & 2: Print 1 to N and N to 1
// File: 01_print_1toN.cpp
#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter N: "; cin >> n;
    for(int i = 1; i <= n; i++) cout << i << " ";
    return 0;
}

// File: 02_print_Nto1.cpp
// Logic: for(int i = n; i >= 1; i--) cout << i << " ";