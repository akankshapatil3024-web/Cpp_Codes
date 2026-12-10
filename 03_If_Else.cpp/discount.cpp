#include <bits/stdc++.h>
using namespace std;

int main() {
    float amount, final , discount ; 

    cin >> amount ;

    if (amount < 0)
    {
       cout << "invalid input" << endl ; 
    }
    else if (amount > 5000)
    {
       discount = amount * 0.20 ; 
       final = amount - discount ; 
       cout << final << endl ; 
    }
    else if (amount > 2000)
    {
        discount = amount * 0.10 ; 
        final = amount - discount ; 
        cout << final << endl ; 
    }
    else
    {
        cout << amount << endl ; 
    }
    
    return 0;
}