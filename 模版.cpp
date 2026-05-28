#include<bits/stdc++.h>
#define IOS ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
using namespace std;
typedef long long LL;

bool is_prime(int x)
{
	if (x==0||x==1)
		return false;
	for (int i= 2; i*i<= x; i++)
		if (x % i == 0) return false;
	
	return true;
}

bool is_runyear(int y)
{
	return (y % 400 == 0 ||(y % 100 != 0 && y % 4 == 0));
}

LL gcd(LL x,LL y)
{
	while(y)
	{
		x %=y;
		swap(x, y);
	}
	return x;
}
const int N = 2e5 + 10;
const int MOD =1e9 + 7;

int main(){
	
	//码蹄杯特有无空格输出结尾
	//cout << minn << " \n"[i == n - 1];  
	
	return 0;
}
