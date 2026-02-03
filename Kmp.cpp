#include "Kmp.h"

vector<int> Kmp::Getnext(String::string*& s) {
	int n = s->length;
	vector<int>next(n, 0);
	next[0] = 0;
	int j = 0;
	for (int i = 1; i < n; i++) {
		if (j > 0 && s->data[i] != s->data[j]) {
			j = next[j - 1];
		}
		if (s->data[i] == s->data[j]) {
			j++;
		}
		next[i] = j;
	}
	return next;
}
bool Kmp::kmp(String::string*& s, String::string*& s1) {
	vector<int> next = Kmp::Getnext(s);
	int j = 0;
	int n = s1->length;
	bool ans = false;
	for (int i = 0; i < n; i++) {
		if (j == s->length) {
			ans = true;
			break;
		}
		if (s1->data[i] == s->data[j]) {
			j++;
		}
		else if (j > 0) {
			j = next[j - 1];
		}
		else i++;
	}
	if (j == s->length) {
		ans = true;
	}
	return ans;
}