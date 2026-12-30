#include <bits/stdc++.h>
using namespace std;
int main(){
	int n=0;
	cin >> n;
	int ct=0;
	while(n--){
		ct++;
		int x=0;
		cin >> x;
		vector<int> vec(x, 0);
		for (int i=0; i<x; i++){cin >> vec[i];}
		sort(vec.begin(), vec.end());
		cout << "Case " << ct << ": " << vec[x/2] << endl;
	}
	return 0;
}
