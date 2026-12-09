#include <bits/stdc++.h>
using namespace std;

int main() {
    int a ;
    cin >>a ;

    if ((a >= 10 && a <= 99) || (a >= -99 && a <= -10))
    {
        cout << "two digit no" << endl ; 
    }
    else
    {
        cout << "not a two digit no" << endl ; 
    }
    
    return 0;
}