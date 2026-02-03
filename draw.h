#pragma once
#include<easyx.h>
#include"floyd.h"
#include<vector>
#include"Floyd.h"
#include<map>
#include<string.h>
using namespace std;

//这个类就是主要解决的就是已经知道两个点了，现在让你重新画图

class draw
{
private:
	map<int, string>m;
public:
	void initm();
	void Draw(int f, int e);
	void Drawsum(int f, int x);
	void Drawsum1(int f);
};

