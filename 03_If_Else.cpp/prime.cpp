#include <bits/stdc++.h>
using namespace std;

int main() {
    int n ; 

    cin >> n ; 

    if (n <= 0)
    {
        cout << "not a prime number" << endl ; 
    }
    else
    {
        int count = 0 ; 
        for (int i = 2; i < n - 1; i++)
        {
            if (n % i == 0)
            {
                count++;
            }
            
        }
        if (count == 0 )
        {
           cout << "prime" << endl ; 
        }
        else
        {
            cout << "not prime" << endl ; 
        }
        
        
    }
    
    
    return 0;
}