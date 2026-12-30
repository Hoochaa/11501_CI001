#include <bits/stdc++.h>
using namespace std;
int main(){
	int n=0;
	cin >> n;
	cin.ignore();
	cout << "Lumberjacks:" << endl;
	while(n--){
		string s;
		getline(cin, s);
		stringstream ss(s);
		vector<int> vec;
		int x=0;
		while(ss >> x){vec.push_back(x);}
		bool bigger=false, smaller=false;
		for (int i=1; i<vec.size(); i++){
			if(vec[i]>vec[i-1])bigger = true;
			if(vec[i]<vec[i-1])smaller = true;
		}
		if(bigger && smaller) cout << "Unordered" << endl;
		else cout << "Ordered" << endl;
	}
	return 0;
}
