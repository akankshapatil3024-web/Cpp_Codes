#include <bits/stdc++.h>
using namespace std;

int main() {
    int units ; 
    float bill ; 

    cin >> units ; 

    if (units < 0 )
    {
        cout << "invalid bill" << endl ; 
    }
    else if (units <= 100)
    {
        bill = units * 1.5 ;
        cout << bill << endl ; 
    }
    else if (units <= 200)
    {
        bill = 100 * 1.5 + (units - 100) * 2.5 ; 
        cout << bill << endl ;  
    }
    else
    {
        bill = 100 * 1.5 + 100 * 2.5 + ( units - 200) * 4 ;
        cout << bill << endl ; 
    }
    return 0;
}