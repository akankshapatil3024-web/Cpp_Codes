#include <bits/stdc++.h>
using namespace std;

int main() {
    int year ; 
    
    cin >> year ; 

    if (year <= 0 )
    {
       cout << "invalid year" << endl ; 
    }
    else if (year % 100 == 0)
    {
        cout << "century year" << endl ; 
        cout << "leap year" << endl ;
    }
    else if (year % 4 == 0)
    {
        cout << "leap year" << endl ; 
        cout << "not a century" << endl ; 
    }
    else if (year % 400 == 0)
    {
       cout << "leap year" << endl ; 
       cout << "century year" << endl ; 
    }
    
    else
    {
        cout << "not a century year" << endl ; 
        cout << "not a leap year" << endl ; 
    }
    
    return 0;
}