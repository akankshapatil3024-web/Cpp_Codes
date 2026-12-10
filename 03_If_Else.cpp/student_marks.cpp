#include <bits/stdc++.h>
using namespace std;

int main() {
    int mark ; 

    cin >> mark ; 

    if (mark <= 100 && mark >= 90)
    {
        cout << "Grade : A" << endl ; 
    }
    else if (mark >= 80 && mark <= 89)
    {
        cout << "Grade : B" << endl ; 
    }
    else if (mark >= 70 && mark <= 79)
    {
        cout << "Grade : C" << endl ; 
    }
    else if (mark >= 60 && mark <= 69)
    {
        cout << "Grade : D" << endl ; 
    }
    else
    {
        cout << "Fail" << endl ; 
    }
    
    return 0;
}