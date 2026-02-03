#include<iostream>
#include<easyx.h>
#include<vector>
#include"Floyd.h"
#include<Windows.h>
#include"draw.h"
#include"Op.h"
#include<map>
#include<string>

using namespace std;
int main() {
	Op op;
    Floyd F;
	initgraph(1200, 800);
	setbkcolor(WHITE);
	cleardevice();
	op.Dp6();
	return 0;
}