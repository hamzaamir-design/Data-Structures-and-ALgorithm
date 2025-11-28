#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n, count;
    cout << "Enter the number" << " " << endl;
    cin >> n;
    count = 0;
    for (int i = 1; i * i <= n; i++)
    {
        if (n % i == 0)
        {
            count++;

            if (n / i != i)
            {
                count++;
            }
        }
    }
    if (count == 2)
    {
        cout << "Prime number!";
    }
    else
    {
        cout << "Not a prime number!";
    }
}