#include <bits/stdc++.h>
using namespace std;

int main() {
    
    float income , tax ; 

    cin >> income ; 

    if (income < 0)
    {
        cout << "invalid income" << endl ; 
    }
    else if (income <= 250000)
    {
       tax = 0 ; 
       cout << tax << endl ; 
    }
    else if (income <= 500000)
    {
        tax = (income - 250000) * 0.05 ; 
        cout << tax << endl ;
    }
    else 
    {
       tax = 12500 + (income - 500000) *0.20 ; 
        cout << tax << endl ; 
    }
    
    return 0;
}