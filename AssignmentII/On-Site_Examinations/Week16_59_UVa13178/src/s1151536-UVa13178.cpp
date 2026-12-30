#include <bits/stdc++.h>
using namespace std;
int main(){
	int a=0;
	cin >> a;
	long long n;
	while(cin >> n && a--){
		long long ans = ((n+1)%3)*(n%3)/2;
		//cout << ans << " ";
		if (ans%3==2 || ans%3==0){
			cout << "YES" << endl;
		}else{
			cout << "NO" << endl;
		}
	}
	return 0;
}
