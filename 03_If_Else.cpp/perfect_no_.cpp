#include <bits/stdc++.h>
using namespace std;

int main() {
    int n , i , sum = 0 ; 
    cin >> n ; 
    
    if (n <= 1)
    {
        cout << "not a perfect number" << endl ; 
    }
    else
    {
        for (int i = 1; i < n; i++)
        {
            if (n % i == 0)
            {
                sum = sum + i ;
            }
            
        }
        if (sum == n)
        {
            cout << "perfect number" << endl ; 
        }
        else
        {
            cout << "not a perfect number" << endl ;
        }
        
    }
    
    return 0;
}