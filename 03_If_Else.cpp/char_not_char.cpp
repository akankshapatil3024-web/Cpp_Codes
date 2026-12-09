#include <bits/stdc++.h>
using namespace std;

int main() {
    char ch ; 

    cin >> ch ;
     
    if ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z'))
    {
        cout << "character" << endl ; 
    }
    else
    {
        cout << "no character" << endl ; 
    }
    
    return 0;
}