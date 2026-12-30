#include <bits/stdc++.h>
using namespace std;
int main(){
	int a, b;
	while(cin >> a >> b){
		if(!a && !b)break;
		vector<int> vec_a(2147483647, 0);
		vector<int> vec_b(2147483678, 0);
		int x;
		for (int i=0; i<a; i++){
			cin >> x;
			vec_a[x] += 1;
		}
		for (int i=0; i<b; i++){
			cin >> x;
			vec_b[x] += 1;
		}
		int ans=0;
		for (int i=0; i<INT_MAX; i++){
			if(vec_a[i]!=0 && vec_b[i]!=0)ans++;
		}	
		cout << ans << endl;
	}
	return 0;
}
