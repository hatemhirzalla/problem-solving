#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int cnt =1;
bool compare(pair<int,int> a, pair<int,int> b) {
    return a.second < b.second;
}
int main() {
ios::sync_with_stdio(0);
cin.tie(0);

int n;cin>>n;
vector<pair<int, int>> movies(n);
// if (n == 1){
//   cnt = 1;
//   return 0;
// }

for (int i =0; i < n; i++){
  cin >> movies[i].first >> movies[i].second;
}

sort(movies.begin(), movies.end(), compare);
int current = movies[0].second;

for (int i =1; i < n; i++){
  if (current <= movies[i].first) {
    current = movies[i].second;
    cnt++;
  }
}
cout << cnt;

return 0;
}