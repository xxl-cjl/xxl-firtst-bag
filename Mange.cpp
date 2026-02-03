#include "Mange.h"
#include"String.h"
#include"Kmp.h"
#include"vison.h"

String S;
Kmp kmp;

void Mange::Dir() {
	S.InitString(s);
	S.Addend(s, 'X');
	S.Addend(s, 'X');
	S.Addend(s, 'L');
}

bool Mange::solve() {
	Dir();
	vison v;
	string s1;
	for (int i = 0; i < s->length; i++) {
		s1 += s->data[i];
	}
	bool is = v.solve(s1);
	return is;
}