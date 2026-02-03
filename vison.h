#pragma once
#include<iostream>
#include<string>
#include<easyx.h>
#include"Kmp.h"

using namespace std;

class vison
{
public:
	void text(int rx, int ry, int rw, int rh, int Th, string s);
	void text1(int rx, int ry, int rw, int rh, int Th, string s);
	void drawKey(int x, int y, int width, int height, const char* keyChar);
	void drawk();
	string check();
	bool solve(string s3);
};

