#include <bits/stdc++.h>
using namespace std;

int main() {

    int n;
    cout << "Enter the size of array : " << endl;
    cin >> n;
    int arr[n];

    for (int i = 0; i < n; i++) {
        cout << "Enter the" << i << "element:" << endl;
        cin >> arr[i];
    }

    //precompute:
    int hash[13] = {0};
    for (int i = 0; i < n; i++) {
        hash[arr[i]] += 1;
    }

    int q;
    cout << "Enter the No of Querry :" << endl;
    cin >> q;
    while (q--) {
        int number;
        cout << "Enter the Query: " << endl;
        cin >> number;
        // fetching:
        cout << hash[number] << endl;
    }
    return 0;
}