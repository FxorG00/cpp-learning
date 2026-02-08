#include <iostream>
using namespace std;

// 对二级指针，进行一次解引用，就是一级指针
void func(int **pt) {
	*pt=new int(8);
}
// 解引用跟取地址是可以抵消的
// *p=a
// pt=&p
// *pt=p
// **pt=*(*pt)=*p=a
// 要改，p指向的内存，就是要 p=xxx
int main() {
	int a=3;
	int *p=&a;
	cout<<"p的值："<<p<<" p的地址："<<&p<<" p指向的内存的值"<<*p<<'\n';
	// 要让 p 指向一块值为5的内存
	// 要修改变量的值，形参用指针
	// 要修改指针的值，形参用二级指针
	// 二级指针：是个指向指针的指针
	// 它的值，是指向指针的地址
	func(&p);
	cout<<"p的值："<<p<<" p的地址："<<&p<<" p指向的内存的值"<<*p<<'\n';
	return 0;
}