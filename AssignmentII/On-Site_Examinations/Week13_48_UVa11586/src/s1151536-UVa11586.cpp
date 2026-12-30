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
		int LM=0, RM=0, LF=0, RF=0;
		for (int i=0; i<vec.size(); i++){
			if(vec[i][0] == 'F'){
				LF++;
			}
			if(vec[i][0] == 'M'){
				LM++;
			}
			if(vec[i][1] == 'F'){
				RF++;
			}
			if(vec[i][1] == 'M'){
				RM++;
			}
		}
		if(LF == RM && LM == RF){
			cout << "LOOP" << endl;
		}else{
			cout << "NO LOOP" << endl;
		}
	}
	return 0;
}
