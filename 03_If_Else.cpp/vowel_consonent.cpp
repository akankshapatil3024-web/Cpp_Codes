#include <bits/stdc++.h>
using namespace std;

int main() {
    char ch ; 

    cin >> ch ; 

    if (ch == 'a' || ch == 'A' || ch == 'e' || ch == 'E' || ch == 'i' || ch == 'I' || ch == 'o' || ch == 'O' || ch == 'u' || ch == 'U')
    {
        cout << ch << " is a vowel" << endl ; 
    }
    else
    {
        cout << ch << " is a consonent" << endl ; 
    }
    
    return 0;
}