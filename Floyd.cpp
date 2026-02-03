#include "Floyd.h"
#include <string>

bool Floyd::visit1[22] = {
	   true, true, true, true, true, true, true, true, true, true,
	   true, true, true, true, true, true, true, true, true, true,
	   true, true
};
bool Floyd::visit[9] = { true, true, true, true, true, true, true, true, true };

void Floyd::clearDp() {
	D.clear();
	path.clear();
}
void Floyd::initGt() {

	D.resize(n, vector<int>(n, INF));
	path.resize(n, vector<int>(n, INF));

	for (int i = 0; i < k; i++) {

		if (!visit1[i]) {
			cout << i + 1 << endl;
			continue;
		}
		int x = arr[i][0];
		int y = arr[i][1];
		if (!visit[x] || !visit[y]) {
			cout << x << " " << y << endl;
			continue;
		}
		int a = arr[i][2];
		D[x][y] = a;
		D[y][x] = a;
		path[x][y] = x;
		path[y][x] = y;
	}
	for (int i = 0; i < n; i++) {
		D[i][i] = INF;
	}
}
void Floyd::getGt() {
	initGt();
	for (int u = 0; u < n; u++) {
		if (!visit1[u])continue;
		for (int i = 0; i < n; i++) {
			if (i == u)continue;
			for (int j = 0; j < n; j++) {
				if (i == j || j == u)continue;
				int min1 = D[i][u] + D[u][j];
				if (min1 < D[i][j]) {
					D[i][j] = min1;
					path[i][j] = path[u][j];
				}
			}
		}
	}
	
}
void Floyd::Pp() {
	for (int i = 0; i < k; i++) {
		if (visit1[i])cout << "1 ";
		else cout << "0 ";
	}
	cout << endl;
}

void Floyd::Pdp() {
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			cout << D[i][j] << " ";
		}
		cout << endl;
	}
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			cout << path[i][j] << " ";
		}
		cout << endl;
	}
}
vector<int> Floyd::MinRoad(int x,int y) {
	vector<int>ans;
	if (path[x][y] == INF)return ans;
	while (path[x][y] != x && path[x][y] != INF) {
		ans.push_back(y);
		y = path[x][y];
	}
	ans.push_back(y);
	ans.push_back(x);
	return ans;
}

int Floyd::MinR(int x, int y) {
	return D[x - 1][y - 1];
}

void Floyd::inm() {
	m[1] = "一教和二教";
	m[2] = "青春广场";
	m[3] = "承先图书馆";
	m[4] = "法学院";
	m[5] = "一餐";
	m[6] = "大学生活动中心";
	m[7] = "五教";
	m[8] = "计控学院";
	m[9] = "逸夫图书馆";
}
void Floyd::Pe() {
	inm();
	const int RECT_LENGTH = 700;  // 矩形水平长度（原宽→改为长）
	const int RECT_WIDTH = 40;    // 矩形垂直宽度（原高→改为宽）
	const int COUNT = 11;         // 矩形数量（不变）
	const int LEFT_OFFSET = 100;  // 左边界偏移量（不变）
	const int ROW_GAP = 15;       // 行间距（垂直方向间距，确保不超出窗口）
	int totalRowHeight = RECT_WIDTH + ROW_GAP;
	settextcolor(RED);
	settextstyle(30, 0, _T("宋体"));
	outtextxy(40,30, "红色表示此线不连接，蓝色表示连接，文字的右边如果为蓝色可点击把这条线断掉");

	for (int i = 0; i < COUNT; i++)
	{
		if (visit1[i]) {
			int x = LEFT_OFFSET;
			int y = i * totalRowHeight + 150;
			setlinecolor(RGB(135, 206, 235));
			setfillcolor(RGB(135, 206, 235));
			fillrectangle(x, y, x + RECT_LENGTH, y + RECT_WIDTH);
			setfillcolor(RGB(135, 206, 235));                                                                                                                                                                                                                                                                       
			fillrectangle(x + RECT_LENGTH + 50, y, x + RECT_LENGTH + 100, y + RECT_WIDTH);
			//cout << x + RECT_LENGTH + 50 << " " << y << " " << x + RECT_LENGTH + 100 << " " << y + RECT_WIDTH << endl;
			string s;
			s = m[arr[i][0] + 1] + "到" + m[arr[i][1] + 1] + "距离为: " + to_string(arr[i][2]) + "m";
			settextcolor(BLACK);
			setbkmode(TRANSPARENT);
			settextstyle(35, 0, _T("宋体"));
			outtextxy(x, y, s.c_str());
		}
		else {
			int x = LEFT_OFFSET;
			int y = i * totalRowHeight + 150;
			setlinecolor(RED);
			setfillcolor(RED);
			fillrectangle(x, y, x + RECT_LENGTH, y + RECT_WIDTH);
			setfillcolor(RED);
			fillrectangle(x + RECT_LENGTH + 50, y, x + RECT_LENGTH + 100, y + RECT_WIDTH);
			string s;
			s = m[arr[i][0] + 1] + "到" + m[arr[i][1] + 1] + "距离为: " + to_string(arr[i][2]) + "m";
			settextcolor(BLACK);
			setbkmode(TRANSPARENT);
			settextstyle(35, 0, _T("宋体"));
			outtextxy(x, y, s.c_str());
		}
	}
	int circleRadius = 50;                  // 圆半径
	int winWidth = 1200, winHeight = 800;   // 窗口大小
	// 圆心坐标：右下角偏移半径（避免圆超出窗口）
	int circleX = winWidth - circleRadius;
	int circleY = winHeight - circleRadius;

	// 绘制红色填充圆
	setfillcolor(RED);       // 填充色：红色
	setlinecolor(BLACK);     // 边框色：黑色
	fillcircle(circleX, circleY, circleRadius);  // 绘制填充圆

	// 在圆内绘制"返回"文字（居中显示）
	settextcolor(WHITE);     // 文字颜色：白色（与红色对比明显）
	settextstyle(32, 0, "微软雅黑");  // 字体大小：18号（适配圆的尺寸）
	// 计算文字坐标（使文字在圆内水平+垂直居中）
	int textWidth = textwidth("返回");    // 获取"返回"文字宽度
	int textHeight = textheight("返回");  // 获取"返回"文字高度
	int textX = circleX - textWidth / 2;  // 文字左上角x（居中）
	int textY = circleY - textHeight / 2; // 文字左上角y（居中）
	outtextxy(textX, textY, "返回");
	/*getGt();*/

}
void Floyd::Exv2(int i) {
	visit[i - 1] = false;

}
void Floyd::Pn() {
	inm();
	const int RECT_LENGTH = 700;  // 矩形水平长度（原宽→改为长）
	const int RECT_WIDTH = 50;    // 矩形垂直宽度（原高→改为宽）
	const int COUNT = 9;         // 矩形数量（不变）
	const int LEFT_OFFSET = 100;  // 左边界偏移量（不变）
	const int ROW_GAP = 15;       // 行间距（垂直方向间距，确保不超出窗口）
	int totalRowHeight = RECT_WIDTH + ROW_GAP;
	settextcolor(RED);
	settextstyle(30, 0, _T("宋体"));
	outtextxy(40, 30, "红色表示此景点存在，蓝色表示此景点存在，点击左侧蓝色的按钮可以删除该景点");

	for (int i = 0; i < COUNT; i++)
	{
		if (visit[i]) {
			int x = LEFT_OFFSET;
			int y = i * totalRowHeight + 150;
			setlinecolor(RGB(135, 206, 235));
			setfillcolor(RGB(135, 206, 235));
			fillrectangle(x, y, x + RECT_LENGTH, y + RECT_WIDTH);
			setfillcolor(RGB(135, 206, 235));
			fillrectangle(x + RECT_LENGTH + 50, y, x + RECT_LENGTH + 100, y + RECT_WIDTH);
			cout << x + RECT_LENGTH + 50 << " " << y << " " << x + RECT_LENGTH + 100 << " " << y + RECT_WIDTH << endl;
			string s;
			s = m[i + 1];
			settextcolor(BLACK);
			setbkmode(TRANSPARENT);
			settextstyle(35, 0, _T("宋体"));
			outtextxy(x, y, s.c_str());
		}
		else {
			int x = LEFT_OFFSET;
			int y = i * totalRowHeight + 150;
			setlinecolor(RED);
			setfillcolor(RED);
			fillrectangle(x, y, x + RECT_LENGTH, y + RECT_WIDTH);
			setfillcolor(RED);
			fillrectangle(x + RECT_LENGTH + 50, y, x + RECT_LENGTH + 100, y + RECT_WIDTH);
			string s;
			s = m[i + 1];
			settextcolor(BLACK);
			setbkmode(TRANSPARENT);
			settextstyle(35, 0, _T("宋体"));
			outtextxy(x, y, s.c_str());
		}
	}
	int circleRadius = 50;                  // 圆半径
	int winWidth = 1200, winHeight = 800;   // 窗口大小
	// 圆心坐标：右下角偏移半径（避免圆超出窗口）
	int circleX = winWidth - circleRadius;
	int circleY = winHeight - circleRadius;

	// 绘制红色填充圆
	setfillcolor(RED);       // 填充色：红色
	setlinecolor(BLACK);     // 边框色：黑色
	fillcircle(circleX, circleY, circleRadius);  // 绘制填充圆

	// 在圆内绘制"返回"文字（居中显示）
	settextcolor(WHITE);     // 文字颜色：白色（与红色对比明显）
	settextstyle(32, 0, "微软雅黑");  // 字体大小：18号（适配圆的尺寸）
	// 计算文字坐标（使文字在圆内水平+垂直居中）
	int textWidth = textwidth("返回");    // 获取"返回"文字宽度
	int textHeight = textheight("返回");  // 获取"返回"文字高度
	int textX = circleX - textWidth / 2;  // 文字左上角x（居中）
	int textY = circleY - textHeight / 2; // 文字左上角y（居中）
	outtextxy(textX, textY, "返回");
	/*getGt();*/

}

void Floyd::Exv1(int i) {
	visit1[i-1] = false;
}
void Floyd::Exv2(vector<int> a) {
	for (int i = 0; i < a.size(); i++) {
		visit1[a[i] - 1] = false;
	}
}