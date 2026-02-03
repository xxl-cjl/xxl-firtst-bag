#pragma once
#include"String.h"
#include<vector>
using namespace std;

class Kmp
{
public:

	vector<int> Getnext(String::string*& s);
	bool kmp(String::string*& s, String::string*& s1);
};

