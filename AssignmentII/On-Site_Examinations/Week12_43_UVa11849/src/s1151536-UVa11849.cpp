#include <bits/stdc++.h>
using namespace std;
int main(){
	int a, b;
	while(cin >> a >> b){
		if(!a && !b)break;
		map<int, int> mp_a;
		map<int, int> mp_b;
		int x;
		for (int i=0; i<a; i++){
			cin >> x;
			if(!mp_a[x])mp_a[x] = 0;
			mp_a[x]++;
		}
		for (int i=0; i<b; i++){
			cin >> x;
			if(!mp_b[x])mp_b[x] = 0;
			mp_b[x]++;
		}
		int ans=0;
		for (auto p : mp_a){
			if(mp_b[p.first])ans++;
		}
		cout << ans << endl;
	}
	return 0;
}
