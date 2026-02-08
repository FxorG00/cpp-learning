#include <iostream>
using namespace std;

int main() {
	int *p=nullptr;
	//如果对空指针解引用，程序会崩溃。
	//cout<<(*p);
	//如果对空指针使用delete运算符，系统将忽略该操作，不会出现异常。
	delete p;
	cout<<"delete ok!\n";
	// 一般用 nullptr: null pointer
	return 0;
}