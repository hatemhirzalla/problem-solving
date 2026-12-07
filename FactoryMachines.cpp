#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

bool valid(ll x, vector<ll> speeds, ll products)
{
  ll t = 0;

  for (ll speed : speeds)
  {
    t += x / speed;
    if (t >= products)
      return true;
  }

  return false;
}

ll min_time(ll z, vector<ll> speeds, ll products)
{

  ll x = -1;
  for (ll b = z; b >= 1; b /= 2)
  {
    while (!valid(x + b, speeds, products))
      x += b;
  }
  return x + 1;
}
int main()
{
  ios::sync_with_stdio(0);
  cin.tie(0);
  ll machines;
  cin >> machines;
  ll products;
  cin >> products;
  vector<ll> speeds(machines);
  for (ll i = 0; i < machines; i++)
    cin >> speeds[i];

  cout << min_time(speeds[0] * products, speeds, products);

  return 0;
}
