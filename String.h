#pragma once
#define MAX 1
#define MAX_SIZE 100
#include<iostream>
using namespace std;
class String
{
public:
	using type = char;
	struct string {
		type data[MAX_SIZE];
		int length;
	};
	//初始化串
	void InitString(string* &s);
	//串的大小
	int length(string*& s);
	//判断是否为空
	bool empty(string*& s);
	//访问指定位置的元素
	type oper(string*& s, int index);
	//删除指定位置的元素
	bool Delete(string*& s, int begin, int end);
	//指定位置的插入元素
	void Add(string*& s, int index, type c);
	//尾插法
	void Addend(string*& s, type c);
	//打印
	void Print(string*& s);
};

