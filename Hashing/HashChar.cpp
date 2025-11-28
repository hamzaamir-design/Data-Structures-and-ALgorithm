#include <bits/stdc++.h>
using namespace std;

int main() {

    string s;
    cout << "Enter the string: " << endl;
    cin >> s;

    //precompute:
    int hash[26] = {0};
    for (int i = 0; i < s.size(); i++) {
        hash[s[i] - 'a']++;
    }

    int q;
    cout << "Enter thr number of querry: " << endl;
    cin >> q;
    while (q--) {
        char c;
        cout << "enter the query: " << endl;
        cin >> c;
        // fetch:
        cout << hash[c - 'a'] << endl;
    }
    return 0;
}