#include <bits/stdc++.h>
using namespace std;

int main() {
    int a ; 
    cin >> a ; 

    if (a % 3 == 0 && a % 5 == 0)
    {
        cout << a << " is divisible by both 3 and 5 " << endl ; 
    }
    else
    {
        cout << a << " is not divisible by both 3 and 5 " << endl ; 
    }
    
    return 0;
}