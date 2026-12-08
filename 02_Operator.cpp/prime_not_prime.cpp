#include <bits/stdc++.h>
using namespace std;

int main() {
    int n ;

    cout << "Enter N :" << endl ; 
    cin >> n ; 
     
    if (n <= 1)
    {
        cout << "Not Prime" << endl ; 
        return 0 ;
    }
    for (int i = 2 ; i <= n - 1 ; i++)
    {
        if (n % i == 0)
        {
            cout << "Not prime" << endl ; 
            return 0 ; 
        }
        
    }
    
    cout << "Prime " << endl ; 
    
    return 0;
}