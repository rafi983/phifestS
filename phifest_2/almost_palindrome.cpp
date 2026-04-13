#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        string s;
        cin >> s;

        int freq[26] = {0};
        for (char c : s) {
            freq[c - 'a']++;
        }

        int oddCount = 0;
        for (int i = 0; i < 26; i++) {
            if (freq[i] % 2 == 1) {
                oddCount++;
            }
        }

        if (oddCount <= 1) {
            cout << 0 << endl;
        } else {
            cout << oddCount - 1 << endl;
        }
    }

    return 0;
}
