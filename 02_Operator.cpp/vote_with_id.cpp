#include <bits/stdc++.h>
using namespace std;

int main() {
    int age ; 
    bool id ; 

    cin >> age >> id ; 

    if (age >= 18 && id == true)
    {
        cout << "can vote" << endl ; 
    }
    else
    {
        cout << " cannot vote" << endl ; 
    }
    
    return 0;
}