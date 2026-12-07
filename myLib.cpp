#include <iostream>
#include <bits/stdc++.h>
using namespace std;
//print all binary sequences of length 2n given n , such that the sum of the first n bits = the last n bits ;
void recu(string s, int sum1, int sum2, int n) {
	if (s.size() == 2 * n) {
		if (sum1 == sum2) {
			cout << s << endl;
		}
		return;
	}
	recu(s + '0', sum1, sum2, n);
	if (s.size() < n)
		recu(s + '1', sum1 + 1, sum2, n);
	else
		recu(s + '1', sum1, sum2 + 1, n);

}

// print all possible string of length k  that can be formed from a set of n character
void recu2(string s, int k, vector<char> n) {
	if (s.size() == k) {
		cout << s << endl;
		return;
	}
	for (int i = 0; i < n.size(); i++) {
		recu2(s + n[i], k, n);
	}


}

//print truth table :
void printTruthTable(string s, int n) {
	if (s.size() == n) {
		cout << s << endl;
		return;
	}
	printTruthTable(s + '0', n);
	printTruthTable(s + '1', n);
}

void generate(int k, int n, vector<int>& a)
{
	if (k == n)
	{
		for (int i = 0; i < n; i++)
			cout << a[i];

		cout << endl;
		return;
	}

	a[k] = 0;
	generate(k + 1, n, a);

	a[k] = 1;
	generate(k + 1, n, a);
}

//print truth table with base :
void printTruthTable(string s, int n, int base) {
	if (s.size() == n) {
		cout << s << endl;
		return;
	}
	for (int i = 0; i < base; i++) {
		printTruthTable(s + to_string(i), n, base);

	}
}
void generate(int k, int n, int d, vector<int>& a)
{
	if (k == n)
	{
		for (int i = 0; i < n; i++)
			cout << a[i];

		cout << endl;
		return;
	}
	for (int j = 0; j < d; j++) {
		a[k] = j;
		generate(k + 1, n, d, a);

	}

}

//BitMasking
void generate(int n)
{
	int total = 1 << n;

	for (int mask = 0; mask < total; mask++)
	{
		string s = "";

		for (int k = n - 1; k >= 0; k--)
		{
			if ((mask >> k) & 1)
				s += '1';
			else
				s += '0';
		}

		cout << s << '\n';
	}
}
//power set generate (generate all possible sets)
void generate(int k , int n , vector<long long> &v ) {
   if (k == n ){
    for (auto &i :v)cout << i ;
    cout << endl ;
    return ;
   }


   v.push_back(k) ;
   generate(k+1, n,v) ;
   v.pop_back() ;
   generate(k+1 ,n,v ) ;
}
// combinations (generate all possible subset with fixed size r )
void generate(int k, int n, int r, vector<int>& s)
{
    if (s.size() == r)
    {
        for (auto i : s)
            cout << i << " ";

        cout << endl;
        return;
    }

    if (s.size() + (n - k) < r)
        return;

    s.push_back(k);
    generate(k + 1, n, r, s);

    s.pop_back();
    generate(k + 1, n, r, s);
}

//permutation ( generate all possible permutations of this set)
void permutate(int k, int n, vector<int>& A)
{
    if (k == n)
    {
        print(A);
        return;
    }

    for (int i = k; i < n; i++)
    {
        swap(A[k], A[i]);

        permutate(k + 1, n, A);

        swap(A[k], A[i]);
    }
}
//generate all different strings that can be created using its characters
void permutateString(int k , string A,set<string> &s)
{
    if (k == A.length())
    {
        s.insert(A);
        return;
    }

    for (int i = k; i < A.length(); i++)
    {
        swap(A[k], A[i]);

        permutateString(k + 1, A,s);

        swap(A[k], A[i]);
    }
}


// #include <iostream>
// #include <vector>

// using namespace std ;
// using ll = long long;
// using vll = vector<ll> ;


// void generate(int k ,int &cnt ,vll &s, vll &v ) {
//    if (k == s.size()){
//     int sum = 0 ;
//     for (int i = 0 ; i< s.size()  ; i++) {
//         sum += v[i]  ;
//         }
//     if(sum == 0 ){
//        cnt++ ;
//     }

//     return ;
//    }


//    v.push_back(s[k]) ;
//    generate(k+1, cnt,s,v) ;
//    v.pop_back() ;
//    generate(k+1 ,cnt,s,v ) ;
// }

// int main(){
//     int cnt  = 0 ;
//     int n ;cin >> n ;
//     vll v ;
//     vll s (n) ;
//     for (int i = 0 ; i< n ; i++) {
//         cin>> s[i] ;
//     }
//     generate(0,cnt , s,v ) ;
//     cout << cnt ;


//     return 0;
// }
// void generate(int k , int n  ,vll &s , vll &v ) {
//     if(k == n){
//       int sum =0 ;
//    for (int j:s){
//     sum+= j ;
//    }
//     if(sum == 0 ){
//         cnt++ ;

//     }
//     return ;
//     }


//    v.push_back(s[k]) ;
//    generate(k+1, n,s,v) ;
//    v.pop_back() ;
//    generate(k+1 ,n,s,v ) ;



// }

// int main() {
// 	int n;
// 	cin >> n;
// 	string s = "";
// 	int sum1 = 0, sum2 = 0;
// 	recu(s, sum1, sum2, n);
// 	return 0;
// }
