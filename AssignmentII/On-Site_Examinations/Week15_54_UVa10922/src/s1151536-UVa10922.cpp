#include <bits/stdc++.h>
using namespace std;
int re(int x){
	if(x / 10 == 0)return 1;
	int y=0;
	while(x > 0){
		y += x%10;
		x /= 10;
	}
	return re(y)+1;
}
int main(){
	string s="";
	while(cin >> s && s!="0"){
		if(s.size()==1 && s == "9"){
			cout << s << " is a multiple of 9 and has 9-degree 1." << endl;
			continue;
		}
		int ans = 0;
		for (auto c : s){
			ans += c - '0';
		}
		if(ans % 9 != 0){
			cout << s << " is not a multiple of 9." << endl;
			continue;
		}
		cout << s << " is a multiple of 9 and has 9-degree " << re(ans) << "." << endl;
	}
	return 0;
}
//999999999999999999999 189 18 9
