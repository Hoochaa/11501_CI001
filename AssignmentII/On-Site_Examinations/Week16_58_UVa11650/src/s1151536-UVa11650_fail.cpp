#include <bits/stdc++.h>
using namespace std;
int main(){
	string s="";
	int n=0;
	cin >> n;
	cin.ignore();
	while(n-- && getline(cin, s)){
		for(int i=0; i<s.size(); i++){if(s[i]==':')s[i]=' ';}
		stringstream ss(s);
		int h, m;
		ss >> h >> m;
		if(h==12 && m==0){
			cout << "12:00" << endl;
			continue;
		}
		if(h==0 && m==0){
			cout << "00:00" << endl;
			continue;
		}
		if(h==12 && m>0)h=0;
		if(h!=12){
			h = 12-h-1;
			h = h%12;
		}
		if(m != 60 && m != 0){
			m = 60-m;
			m = m%60;
		}
		cout << setw(2) << setfill('0') << h << ':' << setw(2) << setfill('0') << m << endl;
	}
	return 0;
}
