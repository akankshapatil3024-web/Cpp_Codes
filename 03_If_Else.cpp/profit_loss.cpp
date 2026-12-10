#include <bits/stdc++.h>
using namespace std;

int main() {
    int cp , sp ; 

    cin >> cp >> sp ; 

    if (cp < sp)
    {
       cout << sp - cp << " is the profit" << endl ; 
    }
    else if(cp > sp)
    {
        cout << cp - sp << " is the loss" << endl ; 
    }
    else
    {
        cout << "no profit or loss" << endl ; 
    }
    
    return 0;
}