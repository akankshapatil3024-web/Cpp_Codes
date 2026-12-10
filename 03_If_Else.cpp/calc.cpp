#include <bits/stdc++.h>
using namespace std;

int main() {
    int a ; 
    int b ; 

    char op ; 

    cin >> a >> b ; 

    cin >> op ; 

    if (op == '+')
    {
        cout << a+b << endl ;
    }
    else if (op == '-')
    {
        cout << a-b << endl ; 
    }
    else if (op == '*')
    {
        cout << a*b << endl ; 
    }
    else if (op == '/')
    {
        cout << a/b << endl ; 
    }
    else
    {
        cout << "invalid operation" << endl ;
    }
    
    return 0;
}