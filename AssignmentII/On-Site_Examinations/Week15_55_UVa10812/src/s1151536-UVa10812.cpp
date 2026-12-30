#include <bits/stdc++.h>
using namespace std;
int main(){
	int n=0;
	cin >> n;
	while(n--){
		int a=0, b=0;
		cin >> a >> b;
		int x=0, y=0;
		if((a+b) % 2 == 0){
			x = (a+b)/2;
			y = (a-b)/2;
		}
		if((a+b)%2==1 || x<0 || y<0){
			cout << "impossible" << endl;
			continue;
		}
		if(y > x)swap(x, y);
		cout << x << " " << y << endl;
	}
	return 0;
}

/*
a+b
abs a-b = a-b || b-a

a+b - (a-b) = 2b
a+b - (b-a) = 2a

*/
