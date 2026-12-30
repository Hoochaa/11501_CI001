#include <bits/stdc++.h>
using namespace std;
int main(){
	vector<string> vec;
	string s;
	int longest=0;
	while(getline(cin, s) && s!=""){
		vec.push_back(s);
		int siz = s.size();
		longest = max(longest, siz);
	}
	for (int i=0; i<longest; i++){
		for (int j=vec.size()-1; j>=0; j--){
			if(i > vec[j].size()){
				cout << " ";
				continue;
			}
			cout << vec[j][i];
		}
		cout << endl;
	}
	return 0;
}
