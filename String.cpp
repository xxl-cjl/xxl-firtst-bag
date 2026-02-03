#include "String.h"
//初始化串
using type = char;
void String::InitString(string*& s) {
	s = new string();
	s->length = 0;
}
//串的大小
int String::length(string*& s) {
	return s->length;
}
//判断是否为空
bool String::empty(string*& s) {
	if (s->length == 0)return true;
	else return false;
}
//访问指定位置的元素
type String::oper(string*& s, int index) {
	if (empty(s) || index >= s->length) {
		return '0';
	}
	else return s->data[index];
}
//删除指定位置的元素
bool String::Delete(string*& s, int begin, int end) {
	if (empty(s))return false;
	else {
		int j = end;
		for (int i = begin; i < s->length; i++) {
			if (j >= s->length)break;
			s->data[i] = s->data[j];
			j++;
		}
	}
	s->length -= (end - begin);
	return true;

}
//指定位置的插入元素
void String::Add(string*& s, int index, type c) {
	s->length++;
	for (int i = index + 1; i < s->length; i++) {
		s->data[i] = s->data[i - 1];
	}
	s->data[index] = c;
}
//尾插法
void String::Addend(string*& s, type c) {
	s->data[s->length] = c;
	s->length++;
}
void String::Print(string*& s) {
	for (int i = 0; i < s->length; i++) {
		cout << s->data[i];
	}
	cout << endl;
}
