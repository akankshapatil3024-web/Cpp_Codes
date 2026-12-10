#include <bits/stdc++.h>
using namespace std;

int main() {
    int a , b , c ; 

    cin >> a >> b >> c ;

    if (a <= 0 || b <= 0 || c <= 0 || a+b <= c || b+c <= a || a+c <= b)
    {
        cout << "invalid triangle" << endl ; 
    }
    else if (a == b && b == c)
    {
        cout << "Equilateral triangle" << endl ; 
    }
    else if (a == b || b == c || a == c)
    {
       cout << "Isoceles triangle" << endl ; 
    }
    else
    {
        cout << "scalene triangle" << endl ; 
    }
    
    return 0;
}