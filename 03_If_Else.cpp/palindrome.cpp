#include <bits/stdc++.h>
using namespace std;

int main()
{
    int a, b, c, n, rev;

    cin >> n;

    a = n % 10;
    b = (n / 10) % 10;
    c = n / 100;

    rev = a * 100 + b * 10 + c;

    if (rev == n)
    {
        cout << "Palindrome Number" << endl;
    }
    else
    {
        cout << "Not a Palindrome Number" << endl;
    }

    return 0;
}