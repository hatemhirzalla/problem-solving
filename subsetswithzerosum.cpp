
#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

int cnt = 0;

void generate(vector<ll> a, int k, int n, vector<ll>& v) {
    if (k == n) {
        ll sum = 0;

        for (auto &i : v)
            sum += i;

        if (!v.empty() && sum == 0)
            cnt++;

        return;
    }

    v.push_back(a[k]);
    generate(a, k + 1, n, v);
    v.pop_back();
    generate(a, k + 1, n, v);
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int n;cin >> n;

    vector<ll> a(n);

    for (int i = 0; i < n; i++)
        cin >> a[i];

    vector<ll> v;

    generate(a, 0, n, v);

    cout << cnt << '\n';

    return 0;
}
