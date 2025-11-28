#include<bits/stdc++.h>
using namespace std;

void print(int i, int n){
    if (i < 1)
        return;
    cout << i << endl;
    print(i - 1, n);
}

void print2(int i, int n){
    if (i < 1)
        return;
    print2(i - 1, n);
    cout << i << endl;
}

void print3(int i, int n){
    if (i == 0)
        return;
    cout << i << endl;
    print3(i - 1, n);
}

int main(){
    int n;
    cout << "Enter the number : " << endl;
    cin >> n;
    print2(n,n);

    return 0;
}