#include <bits/stdc++.h>
using namespace std;

int main() {
    float salary , bonus ; 

    int years ;

    cin >> salary >> years ;

    if (years < 0 || salary < 0 )
    {
       cout << "invalid input" << endl ;
    }
    else if (years >= 10)
    {
        bonus = salary * 0.20 ; 
        cout << bonus << endl ;
    }
    else if (years >= 5)
    {
        bonus = salary * 0.10 ; 
        cout << bonus << endl ;
    }
    else
    {
       bonus = salary * 0.05 ;
        cout << bonus << endl ; 
    }
    
    return 0;
}