#include <bits/stdc++.h>
using namespace std;
int main(){
	char num[26]={'2', '2', '2', '3', '3', '3', '4', '4', '4', '5', '5', '5', '6', '6', '6', '7', '7', '7', '7', '8', '8', '8', '9', '9', '9', '9'};
	string s="";
	while(getline(cin, s)){
		for(int i=0; i<s.size(); i++){
			if(isalpha(s[i]))s[i] = num[s[i]-'A'];
			cout << s[i];
		}
		cout << '\0\n';
		s="";
	}
	return 0;
}
