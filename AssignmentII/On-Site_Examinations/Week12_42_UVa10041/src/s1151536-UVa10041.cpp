#include <bits/stdc++.h>
using namespace std;
int main(){
	string s="";
	int n=0;
	cin >> n;
	cin.ignore();
	while(n--){
		getline(cin, s);
		stringstream ss(s);
		vector<int> vec;
		int x;
		while(ss >> x){vec.push_back(x);}
		sort(vec.begin(), vec.end());
		int ans=0;
		for (int i : vec){
			ans += abs(i-vec[vec.size()/2]);
		}
		/*
		if(vec.size()%2==0){
			ans = vec[vec.size()/2];
			//ans = (vec[vec.size()/2] + vec[vec.size()/2-1])/2+1;
		}else{
			ans = vec[vec.size()/2];
		}
		*/
		cout << ans << endl;
	}
	return 0;
}
