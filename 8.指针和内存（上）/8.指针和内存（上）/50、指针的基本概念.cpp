#include <iostream>
using namespace std;
typedef long long ll;
int main() {
	int a;
	char b;
	string c;
	long long d;
	//cout 会将地址转化成字符串输出
	cout<<&a<<'\n';
	cout<<&b<<'\n';
	cout<<&c<<'\n';
	cout<<&d<<'\n';
	cout<<'\n';
	cout<<(void *)&a<<'\n';
	cout<<(void *)&b<<'\n';
	cout<<(void *)&c<<'\n';
	cout<<(void *)&d<<'\n';
	cout<<'\n';
	cout<<(ll)&a<<'\n';
	cout<<(ll)&b<<'\n';
	cout<<(ll)&c<<'\n';
	cout<<(ll)&d<<'\n';
	return 0;
}