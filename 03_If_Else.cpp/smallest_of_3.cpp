#include <bits/stdc++.h>
using namespace std;

int main() {
    int a , b , c ;
    cin >> a ; 
    cin >> b ; 
    cin >> c ; 

    if (a < b && a < c)
    {
       cout << a << " is smallest" << endl ; 
    }
    else if (b < c && b < a)
    {
        cout << b << " is smallest" << endl ; 
    }
    else
    {
        cout << c << " is smallest" << endl ; 
    }
    
    return 0;
}