#include <bits/stdc++.h>
using namespace std;

int main() {
    int a ; 

    cout << "Enter a :" << endl ; 
    cin >> a ; 

    if (a % 3 == 0 && a % 5 == 0)
    {
        cout << a << " is div by both 3 and 5" << endl ; 
    }
    else
    {
        cout << a << " is not div by both 3 and 5" << endl ; 
    }
    
    return 0;
}