#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    int arr[n];
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int maxNum = arr[0];
    int maxFreq = 1;
    int currentNum = arr[0];
    int currentFreq = 1;

    for (int i = 1; i < n; i++) {
        if (arr[i] == currentNum) {
            currentFreq++;
        } else {
            currentNum = arr[i];
            currentFreq = 1;
        }

        if (currentFreq > maxFreq) {
            maxFreq = currentFreq;
            maxNum = currentNum;
        }
    }

    cout << maxNum << " " << maxFreq << endl;

    return 0;
}
