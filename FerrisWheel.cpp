#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int cnt = 0;
int main() {
ios::sync_with_stdio(0);
cin.tie(0);

int numChildren; cin >> numChildren;
int maxWeight; cin >> maxWeight;
vector <int> children(numChildren);
for (int i =0; i < numChildren; i++){
  cin >> children[i];
}
sort(children.begin(), children.end());
int current = 0;
for (int i = numChildren-1; i>=current; i--){
    if (current == i){
      cnt++;
      break;
    }
  if (children[current]+children[i] <= maxWeight){
    cnt++;
    current++;
  } else cnt++;

}

cout << cnt;


return 0;
}