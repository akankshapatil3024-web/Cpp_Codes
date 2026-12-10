#include <bits/stdc++.h>
using namespace std;

int main() {
    int a ; 

    cin >> a ; 

    if ((a >= 100 && a <= 999) || (a >= -999 && a <= -100))
    {
        cout << a << " is a three digit no" << endl ; 
    }
    else
    {
        cout << a << " is not a three digit no" << endl ; 
    }
    return 0;
}