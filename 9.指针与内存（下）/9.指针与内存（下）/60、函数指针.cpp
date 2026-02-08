#include <iostream>
using namespace std;
//函数名就是函数的地址。
void sing(int x) {
	cout<<"哈哈哈，这是我第"<<x<<"次唱歌\n";
}
int main() {
	void (*pfunc)(int)=sing;
	pfunc(5); // 可以直接用
	(*pfunc)(52); //也可以先解引用
	return 0;
}