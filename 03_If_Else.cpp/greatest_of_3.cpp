#include <bits/stdc++.h>
using namespace std;

int main() {
    int a , b , c ; 
    a = 10 , b = 5 , c = 7 ; 

    if (a > b && a > c)
    {
       cout << a << " is greatest" << endl ; 
    }
    else if (b > a && b > c)
    {
        cout << b << " is greatest" << endl ; 
    }
    else
    {
        cout << c << " is greatest" << endl ; 
    }
    
    return 0;
}