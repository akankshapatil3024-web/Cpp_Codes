#include <bits/stdc++.h>
using namespace std;

int main() {
    int n ; 
    int sum = 0 ;


    cout << "Enter N :" << endl ; 
    cin >> n ;

    for (int i = 1; i <= n; i++)
    {
        sum = sum + i ; 
    }
    
    cout << "Sum = " << sum << endl ; 
    return 0;
}