#include <bits/stdc++.h>
using namespace std;
int main(){
	string s;
	while(getline(cin, s)){
		stringstream ss(s);
		vector<int> vec;
		bool jolly = true;
		int x;
		while(ss >> x){
			vec.push_back(x);
		}
		cout << endl;
		if(vec.size() <= 2){
			cout << "Not Jolly" << endl;
			continue;
		}
		if(vec[2] < vec[1] && vec[2] < vec[3]){
			for (int i=2; i<vec.size()-1; i+=2){
				if(vec[i] >= vec[i-1] || vec[i] >= vec[i+1])jolly = false;
			}
		}else if(vec[1] < vec[0] && vec[1] > vec[2]){
			for (int i=2; i<vec.size()-1; i+=2){
				if(vec[i] <= vec[i-1] || vec[i] <= vec[i+1])jolly = false;
			}
		}else{
			jolly = false;
		}
		if(jolly)cout << "Jolly" << endl;
		else cout << "Not Jolly" << endl;
	}
	return 0;
}
