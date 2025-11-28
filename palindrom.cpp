#include<bits/stdc++.h>
using namespace std;

int main(){
    int N;
    cout << "Enter the number: " << endl;
    cin >> N;
    int revNum = 0;
    int copy = N;
    while(N>0){
        int lastDigit = N % 10;
        revNum = (revNum * 10) + lastDigit;
        N = N / 10;
    }
    if(copy == revNum)
        cout << "True";
        else{
            cout << "False";
        }
    return 0;
}