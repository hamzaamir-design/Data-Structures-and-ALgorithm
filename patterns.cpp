#include <bits/stdc++.h>
using namespace std;

void pattern1(int n, int j)
{
    // Star square patterns
    int rows = n;
    int cols = j;
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            cout << "*" << " ";
        }
        cout << endl;
    }
}
void pattern2(int n, int j)
{
    int rows = n;
    int cols = j;
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < i; j++)
        {
            cout << "*" << " ";
        }
        cout << endl;
    }
}
void pattern3(int n, int j)
{
    int rows = n;
    int cols = j;
    for (int i = 1; i <= rows; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            cout << j << " ";
        }
        cout << endl;
    }
}
void pattern4(int n, int j)
{
    int rows = n;
    int cols = j;
    for (int i = 1; i <= rows; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            cout << i << " ";
        }
        cout << endl;
    }
}
void pattern5(int n, int j)
{
    int rows = n;
    int cols = j;
    for (int i = 1; i <= rows; i++)
    {
        for (int j = 0; j < rows - i + 1; j++)
        {
            cout << "*" << " ";
        }
        cout << endl;
    }
}
void pattern6(int n, int j)
{
    int rows = n;
    int cols = j;
    for (int i = 1; i <= rows; i++)
    {
        for (int j = 1; j <= rows - i + 1; j++)
        {
            cout << j << " ";
        }
        cout << endl;
    }
}
void pattern7(int n, int j)
{
    int rows = n;
    int cols = j;
    for (int i = 0; i < rows; i++)
    {
        // Space
        for (int j = 0; j < rows - i - 1; j++)
        {
            cout << " ";
        }
        // Stars
        for (int j = 0; j < 2 * i + 1; j++)
        {
            cout << "*";
        }
        // Space
        for (int j = 0; j < rows - i - 1; j++)
        {
            cout << " ";
        }
        cout << endl;
    }
}
void pattern8(int n, int j)
{
    int rows = n;
    int cols = j;
    for (int i = 0; i < rows; i++)
    {
        // Space
        for (int j = 0; j < i; j++)
        {
            cout << " ";
        }
        // Stars
        for (int j = 0; j < 2 * rows - (2 * i + 1); j++)
        {
            cout << "*";
        }
        // Space
        for (int j = 0; j < i; j++)
        {
            cout << " ";
        }
        cout << endl;
    }
}

int main()
{
    int rows, cols;
    cout << "Enter Rows: ";
    cin >> rows;
    cout << "Enter Cols: ";
    cin >> cols;

    pattern7(rows, cols);
    pattern8(rows, cols);
    return 0;
}