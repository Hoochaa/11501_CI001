#include <bits/stdc++.h>
using namespace std;
int main(){
	int n=0;
	while(cin >> n){
		vector<int> vec(n, 0);
		for (int i=0; i<n; i++)cin >> vec[i];
		sort(vec.begin(), vec.end());
		int A=0;
		if(vec.size()%2==0)A=vec[vec.size()/2-1];
		else A=vec[vec.size()/2];
		int num=0;
		for (int i=0; i<vec.size(); i++){
			if(vec[i] == A)num++;
		}
		int possibility = 0;
		if(vec.size()%2==0){
			if(vec[vec.size()/2] == vec[vec.size()/2-1]){
				possibility = num-1;
			}else{
				possibility = vec[vec.size()/2] - vec[vec.size()/2-1];
			}
		}else{
			possibility = 1;
		}
		cout << A << " " << num << " " << possibility << endl;
	}
	return 0;
}
