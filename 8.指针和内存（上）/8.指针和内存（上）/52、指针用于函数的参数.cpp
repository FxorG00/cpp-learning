// 用于学习函数的形参有指针，这样叫做传地址
#include <iostream>
using namespace std;

void swap(int *x,int *y) {
	int t=*x;
	*x=*y;
	*y=t;
}

int main() {
	int a=5,b=3;
	cout<<"交换前："<<a<<' '<<b<<'\n';
	swap(&a,&b);
	cout<<"交换后："<<a<<' '<<b<<'\n';
	return 0;
}