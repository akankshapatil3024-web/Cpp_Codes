#include <bits/stdc++.h>
using namespace std;

int main() {
    int start , end , n ;

    cin >> n >> start >> end ; 

    if (start > end)
    {
        cout << "invalid input" << endl ; 
    }
    else if (n >= start && n <= end)
    {
        cout << "lies inside the range" << endl ; 
    }
    else
    {
        cout << "lies outside the range" << endl ; 
    }
    
    return 0;
}