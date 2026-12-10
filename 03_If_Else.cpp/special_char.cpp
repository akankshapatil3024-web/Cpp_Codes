#include <bits/stdc++.h>
using namespace std;

int main() {
    char ch ;
    cin >> ch ; 

    if ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z'))
    {
        cout << "Alphabet" << endl ; 
    }
    else if (ch >= '1' && ch <= '9')
    {
        cout << "digit" << endl ; 
    }
    else
    {
        cout << "special character" << endl ;
    }
    
    return 0;
}