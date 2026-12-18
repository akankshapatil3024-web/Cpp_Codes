#include <bits/stdc++.h>
using namespace std;

int main() {
    int a , b , c , d ; 

    cin >> a >> b >> c ; 

    if (a == 0)
    {
        cout << "not a quadratic equation" << endl ; 
    }
    else
    {
        d = b * b - 4 * a * c ; 

        if (d > 0)
        {
           cout << "two distinct real roots" << endl ; 
        }
        else if (d == 0)
        {
            cout << "two equal real roots" << endl ; 
        }
        else
        {
            cout << "imaginary roots" << endl ; 
        }
        
    }
    
    return 0;
}