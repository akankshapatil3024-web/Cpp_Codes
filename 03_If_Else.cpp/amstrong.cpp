#include <bits/stdc++.h>
using namespace std;

int main() {
    int a , b , c , n , sum ; 

    cin >> n ; 

    a = n / 100 ; 
    b = (n / 10) % 10 ; 
    c = n % 10 ; 
     
    sum = a*a*a + b*b*b + c*c*c ; 

    if (sum == n)
    {
        cout << "amstrong number" << endl ; 
    }
    else
    {
        cout << "not a amstrong number" << endl ; 
    }ww
    
    return 0;
}