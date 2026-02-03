#pragma once
#include<vector>
#include<iostream>
#include<map>
#include<easyx.h>
//使用数组对应好就行了
//然后进行访问
using namespace std;
class Floyd
{
private:
    vector<vector<int>> D;
    vector<vector<int>> path;
    int n = 9;
    int k = 11;
    int arr[1000][3] = {
        // 节点5(4) ↔ 节点2(1)
        {4, 1, 200},  // 4→1，权200
        {4, 0, 100},  // 4→0，权100
        {2, 1, 50},   // 2→1，权50
        // 节点1(0) ↔ 节点3(2)
        {0, 2, 100},  // 0→2，权100
        {3, 0, 200},  // 3→0，权200
        // 节点4(3) ↔ 节点9(8)
        {3, 8, 200},  // 3→8，权200
        {7, 2, 500},  // 7→2，权500
        // 节点9(8) ↔ 节点8(7)
        {8, 7, 700},  // 8→7，权700
        {6, 7, 100},  // 6→7，权100
        // 节点7(6) ↔ 节点6(5)
        {6, 5, 100},  // 6→5，权100
        {8, 5, 500}   // 8→5，权500

    };
    map<int, string>m;
    // 1. visit[9] 全为 true（手动写9个true）
    const int INF = 1e9;
public:
    static bool visit[9];
    static bool visit1[22];
    void Pp();
	void initGt();
    void inm();
    void  getGt();
    vector<int> MinRoad(int x, int y);
    int MinR(int x, int y);
    void Pe();
    void Pn();
    void Exv1(int i);
    void Exv2(int i);
    void clearDp();
    void Pdp();
    void Exv2(vector<int> a);

}; 

