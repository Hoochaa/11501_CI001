#include <bits/stdc++.h>
using namespace std;
int main(){
	map<string, string> mp;
	mp["HELLO"] = "ENGLISH";
	mp["HOLA"] = "SPANISH";
	mp["HALLO"] = "GERMAN";
	mp["BONJOUR"] = "FRENCH";
	mp["CIAO"] = "ITALIAN";
	mp["ZDRAVSTVUJTE"] = "RUSSIAN";
	string s = "";
	int i=0;
	while(cin >> s && s!="#"){
		i++;
		if(mp[s] == ""){
			cout << "Case " << i << ": " << "UNKNOWN" << endl;
			continue;
		}
		cout << "Case " << i << ": " << mp[s] << endl;
	}
	return 0;
}
