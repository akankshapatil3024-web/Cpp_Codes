#include <bits/stdc++.h>
using namespace std;

int main() {
    int a , b , c ; 
    cin >> a >> b >> c ; 

    if (a == b || b == c || a == c)
    {
        cout << "Enter distinct element" << endl ; 
    }
    else if ((a > b && a < c) || (a < b && a > c))
    {
        cout << a << " is the second largest" << endl ; 
    }
    else if ((b < a && b > c) || (b > a && b < c))
    {
        cout << b << " is the second largest" << endl ; 
    }
    else
    {
        cout << c << " is the second largest" << endl ; 
    }
    
    return 0;
}