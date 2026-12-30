#include <bits/stdc++.h>
using namespace std;
int main(){
	int n=0;
	while(cin >> n && n){
		vector<int> vec(n, 0);
		int res=0, ans=0;
		for (int i=0; i<n; i++){cin >> vec[i];}
		for (int i : vec) {
		res = max(res+i, i);
		ans = max(res, ans);
		}
		if(ans <= 0){
			cout << "Losing streak." << endl;
		}else{
			cout << "The maximum winning streak is " << ans << "." << endl;
		}
	}
	return 0;
}
