
#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    ll n, target;
    cin >> n >> target;

    vector<pair<ll,ll>> a(n);

    for (ll i = 0; i < n; i++) {
        cin >> a[i].first;
        a[i].second = i + 1;
    }

    sort(a.begin(), a.end());

    for (ll i = 0; i < n; i++) {

        for (ll j = i + 1; j < n; j++) {

            ll needed = target - a[i].first - a[j].first;

            ll l = j + 1;
            ll r = n - 1;

            while (l <= r) {

                ll mid = l + (r - l) / 2;

                if (a[mid].first == needed) {
                    cout << a[i].second << " "
                         << a[j].second << " "
                         << a[mid].second;
                    return 0;
                }

                else if (a[mid].first < needed) {
                    l = mid + 1;
                }

                else {
                    r = mid - 1;
                }
            }
        }
    }

    cout << "IMPOSSIBLE";

    return 0;
}
