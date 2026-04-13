#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        int maxRun = -1;
        for (int i = 0; i < n; i++) {
            int run;
            cin >> run;
            if (run > maxRun) {
                maxRun = run;
            }
        }

        cout << maxRun << endl;
    }

    return 0;
}

