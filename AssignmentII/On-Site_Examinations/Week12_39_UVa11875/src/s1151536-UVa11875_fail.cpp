#include <bits/stdc++.h>
using namespace std;
int main(){
	int n=0;
	cin >> n;
	while(n--){
		int x=0;
		cin >> x;
		vector<int> vec(x, 0);
		for (int i=0; i<x; i++){cin >> vec[i];}
		sort(vec.begin(), vec.end());
		cout << vec[x/2] << endl;
	}
	return 0;
}
