#include <iostream>
using namespace std;

void out(void *p) {
	cout<<*(char *)p<<'\n';
	cout<<p<<'\n';
	// 要获取这个地址，其实就是 void *指针的值，直接输出就好了！
}

int main() {
	int a=89;
	char b='X';
	out(&a);
	out(&b);
}