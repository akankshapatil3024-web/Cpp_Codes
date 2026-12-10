#include <bits/stdc++.h>
using namespace std;

int main() {
    int a , b , c ; 

    cin >> a >> b >> c ; 

    if (a <= 0 || b <= 0 || c <= 0 || a+b <= c || b+c <= a || a+c <= b)
    {
        cout << "invalid triangle" << endl ; 
    }
    else if (a*a + b*b == c*c || b*b + c*c == a*a || a*a + c*c == b*b)
    {
        cout << "right angled triangle" << endl ; 
    }
    else
    {
        cout << "not a right angled triangle" << endl ; 
    }
    
    return 0;
}