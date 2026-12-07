
#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    cin >> s;

    int freq[26] = {0};

    for (char c : s) {
        freq[c - 'A']++;
    }

    int odd = 0;
    int mid = -1;

    for (int i = 0; i < 26; i++) {
        if (freq[i] % 2 == 1) {
            odd++;
            mid = i;
        }
    }

    if (odd > 1) {
        cout << "NO SOLUTION\n";
        return 0;
    }

    string left = "";

    for (int i = 0; i < 26; i++) {
        left += string(freq[i] / 2, 'A' + i);
    }

    string middle = "";
    if (mid != -1) {
        middle += char('A' + mid);
    }

    string right = left;
    reverse(right.begin(), right.end());

    cout << left + middle + right << '\n';

    return 0;
}
