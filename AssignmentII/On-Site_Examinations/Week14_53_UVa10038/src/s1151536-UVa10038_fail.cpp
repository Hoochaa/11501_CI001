#include <bits/stdc++.h>
using namespace std;
int main(){
	string s;
	while(getline(cin, s)){
		stringstream ss(s);
		vector<int> vec;
		int x;
		while(ss >> x){vec.push_back(x);}
		for (int i=1; i<vec.size()-1; i++){
			vec[i] = abs(vec[i]- vec[i+1]);
		}
		bool jolly = true;
		for (int i=1; i<vec.size()-2; i++){
			if(vec[i]-vec[i+1] != 1){
				jolly = false;
				break;
			}
		}
		if(jolly)cout << "Jolly" << endl;
		else cout << "Not Jolly" << endl;
	}
	return 0;
}
