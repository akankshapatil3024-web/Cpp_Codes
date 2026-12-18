#include <bits/stdc++.h>
using namespace std;

int main() {

  int n , digit , temp , sum = 0 ; 
  
  cin >> n ; 
  
  temp = n ; 
 
  while (n > 0)
 {
   digit = n % 10 ; 
   sum = sum + (digit * digit * digit) ; 
   n = n / 10 ;
 }
 
 if (sum == temp)
 {
    cout << "amstrong number" << endl ; 
 }
 else
 {
    cout << "not a amstrong number" << endl ; 
   }
   
    return 0;
}