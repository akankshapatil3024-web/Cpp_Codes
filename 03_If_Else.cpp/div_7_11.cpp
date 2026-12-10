#include <bits/stdc++.h>
using namespace std;

int main() {
    int a ; 
    cin >> a ; 

    if (a % 7 == 0 || a % 11 == 0)
    {
        cout << "it is div by 7 or 11" << endl ; 
    }
    else
    {
        cout << "it is not div by 7 or 11" << endl ; 
    }
    
    return 0;
}