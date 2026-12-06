#include <bits/stdc++.h>
using namespace std;

int main() {
    int a = 5 ; 
    int b = 10 ; 
    int c = 15 ; 

    cout << "Maximum :" << max(a,max(b,c)) << endl ; 
    cout << "Minimum :" << min(a,max(b,c)) << endl ; 
    
    return 0;
}