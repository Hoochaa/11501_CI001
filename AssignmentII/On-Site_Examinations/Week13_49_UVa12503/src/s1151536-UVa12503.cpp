#include <bits/stdc++.h>
using namespace std;
int main(){
	int n=0;
	cin >> n;
	while(n--){
		int m=0, p=0;
		cin >> m;
		vector<string> vec;
		string s;
		for (int i=0; i<m; i++){
			cin >> s;
			if(s == "LEFT"){
				p--;
				vec.push_back("LEFT");
			}else if(s == "RIGHT"){
				p++;
				vec.push_back("RIGHT");
			}else if(s == "SAME"){
				cin >> s;
				int pos=0;
				cin >> pos;
				if(vec[pos-1] == "LEFT"){
					p--;
					vec.push_back("LEFT");
				}else if(vec[pos-1] == "RIGHT"){
					p++;
					vec.push_back("RIGHT");
				}
			}
		}
		cout << p << endl;
	}
	return 0;
}
