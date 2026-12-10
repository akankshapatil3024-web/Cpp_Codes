#include <bits/stdc++.h>
using namespace std;

int main() {
    int age ; 

    cin >> age ; 

    if (age >= 60)
    {
        cout << "eligible for senior citizen discount" << endl ; 
    }
    else if (age >= 0)
    {
        cout << "not eligible for senior citizen discount" << endl ; 
    }
    else
    {
        cout << "invalid age" << endl ; 
    }
    
    return 0;
}