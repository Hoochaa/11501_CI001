#include <bits/stdc++.h>
using namespace std;
int main(){
	int n=0;
	long long ans = 0;
	string s="";
	int num=0;
	cin >> n;
	while(n--){
		cin >> s;
		if(s == "report"){
			cout << ans << endl;
		}else if(s == "donate"){
			cin >> num;
			ans += num;
		}
	}
	return 0;
}
