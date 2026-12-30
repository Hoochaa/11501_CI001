#include <bits/stdc++.h>
using namespace std;
int main(){
	int n=0;
	cin >> n;
	int cap=0;
	int drinked = 0;
	while(n>0){
		drinked += n;
		cap = n + cap;
		n = cap / 3;
		cap = cap % 3;
	}
	if(cap == 2)drinked++;
	cout << drinked << endl;
	return 0;
}
