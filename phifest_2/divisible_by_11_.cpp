#include <bits/stdc++.h>
using namespace std;

int main() {
    string num;
    cin >> num;

    int len = num.length();
    int oddSum = 0;
    int evenSum = 0;

    for (int i = len - 1; i >= 0; i--) {
        int digit = num[i] - '0';
        int pos = len - i;

        if (pos % 2 == 1) {
            oddSum += digit;
        } else {
            evenSum += digit;
        }
    }

    int diff = abs(oddSum - evenSum);

    if (diff % 11 == 0) {
        cout << "YES" << endl;
    } else {
        cout << "NO" << endl;
    }

    return 0;
}
