#include <bits/stdc++.h>
using namespace std;
int main(){
	int n=0;
	cin >> n;
	cin.ignore();
	while(n--){
		string s="";
		getline(cin, s);
		stringstream ss(s);
		vector<string> vec;
		string sss="";
		while(ss >> sss){
			vec.push_back(sss);
		}
		if(vec.size()==1){
			cout << "NO LOOP" << endl;
			continue; 
		}
		bool check=false;
		if(vec[vec.size()-1][1] == vec[0][0])check = true;
		for (int i=1; i<vec.size(); i++){
			if(vec[i][0] == vec[i-1][1]){
				check = true;
			}
		}
		if(check)cout << "NO LOOP" << endl;
		else cout << "LOOP" << endl;
	}
	return 0;
}
