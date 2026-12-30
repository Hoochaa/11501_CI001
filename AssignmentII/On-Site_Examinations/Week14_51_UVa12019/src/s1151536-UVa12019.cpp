#include <bits/stdc++.h>
using namespace std;
int main(){
	int days[13] = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
	string calls[7] = {"Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday", "Sunday"};
	int n=0;
	cin >> n;
	int m, d;
	for (int i=1; i<=12; i++){
		days[i] += days[i-1];
	}
	int mon = -4;
	while(n--){
		cin >> m >> d;
		int nd = (days[m-1]+d-mon);
		if(nd<0){
			cout << calls[abs(nd+1)%7] << endl;
		}else{
			cout << calls[abs(nd)%7] << endl;
		}
		
	}
	return 0;
}
