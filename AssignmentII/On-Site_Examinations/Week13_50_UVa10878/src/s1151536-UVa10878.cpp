#include <bits/stdc++.h>
using namespace std;
int main(){
	string s = "";
	getline(cin, s);
	string fsh="";
	while(getline(cin, s) && s!= "___________"){
		string ans="";
		for (int i=1; i<10; i++){
			if(i == 6)continue;
			if(s[i] == 'o'){
				ans = '1'+ans;
			}else if (s[i] == ' '){
				ans = '0'+ans;
			}
		}
		cout << ans << endl;
		int res=0;
		for (int i=0; i<8; i++){
			if(ans[i] == '1'){
				res += pow(2, i);
			}
		}
		fsh += char(res);
	}
	cout << fsh << endl;
	return 0;
}
