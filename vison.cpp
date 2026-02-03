#include "vison.h"

void vison::text(int rx, int ry, int rw, int rh, int Th, string s){
	setfillcolor(WHITE);
	fillrectangle(rx, ry, rx + rw, ry + rh);
	settextstyle(Th, 0, _T("微软雅黑"));
	settextcolor(BLACK);
	setbkmode(TRANSPARENT);
	/*char str[100] = s.c_str();*/
	/*char c = 'a';*/
	char c = 'a';
	int sw = textwidth(s.c_str());
	int sh = textheight(s.c_str());
	int sx = rx + (rw - sw) / 2;
	int sy = ry + (rh - sh) / 2;
	outtextxy(sx, sy, s.c_str());
}
void vison::text1(int rx, int ry, int rw, int rh, int Th, string s) {
	setfillcolor(RED);
	fillrectangle(rx, ry, rx + rw, ry + rh);
	settextstyle(Th, 0, _T("微软雅黑"));
	settextcolor(BLACK);
	setbkmode(TRANSPARENT);
	/*char str[100] = s.c_str();*/
	/*char c = 'a';*/
	char c = 'a';
	int sw = textwidth(s.c_str());
	int sh = textheight(s.c_str());
	int sx = rx + (rw - sw) / 2;
	int sy = ry + (rh - sh) / 2;
	outtextxy(sx, sy, s.c_str());
}
void vison::drawKey(int x, int y, int width, int height, const char* keyChar) {
	rectangle(x, y, x + width, y + height);  // 绘制按键边框
	settextcolor(BLACK);
	settextstyle(20, 0, _T("微软雅黑"));
	// 计算字符居中坐标并输出
	int charX = x + width / 2 - textwidth(keyChar) / 2;
	int charY = y + height / 2 - textheight(keyChar) / 2;
	outtextxy(charX, charY, keyChar);
}
void vison::drawk() {
    int startY = 350;
    int keyWidth = 60;    // 按键宽度

    int keyHeight = 50;   // 按键高度

    int margin = 10;      // 按键之间的边距

    // 第一行按键：~ ` 1 2 3 4 5 6 7 8 9 0 - = Backspace
    int y1 = startY;
    //drawKey(0 + margin, y1, keyWidth, keyHeight, "  ");
    drawKey(0 + margin + keyWidth + margin, y1, keyWidth, keyHeight, "!");
    drawKey(0 + margin + 2 * (keyWidth + margin), y1, keyWidth, keyHeight, "@");
    drawKey(0 + margin + 3 * (keyWidth + margin), y1, keyWidth, keyHeight, "#");
    drawKey(0 + margin + 4 * (keyWidth + margin), y1, keyWidth, keyHeight, "$");
    drawKey(0 + margin + 5 * (keyWidth + margin), y1, keyWidth, keyHeight, "%");
    drawKey(0 + margin + 6 * (keyWidth + margin), y1, keyWidth, keyHeight, "^");
    drawKey(0 + margin + 7 * (keyWidth + margin), y1, keyWidth, keyHeight, "&");
    drawKey(0 + margin + 8 * (keyWidth + margin), y1, keyWidth, keyHeight, "*");
    drawKey(0 + margin + 9 * (keyWidth + margin), y1, keyWidth, keyHeight, "(");
    drawKey(0 + margin + 10 * (keyWidth + margin), y1, keyWidth, keyHeight, ")");
    y1 = y1 + keyHeight + margin;
    drawKey(0 + margin, y1, keyWidth, keyHeight, "~`");
    drawKey(0 + margin + keyWidth + margin, y1, keyWidth, keyHeight, "1");
    drawKey(0 + margin + 2 * (keyWidth + margin), y1, keyWidth, keyHeight, "2");
    drawKey(0 + margin + 3 * (keyWidth + margin), y1, keyWidth, keyHeight, "3");
    drawKey(0 + margin + 4 * (keyWidth + margin), y1, keyWidth, keyHeight, "4");
    drawKey(0 + margin + 5 * (keyWidth + margin), y1, keyWidth, keyHeight, "5");
    drawKey(0 + margin + 6 * (keyWidth + margin), y1, keyWidth, keyHeight, "6");
    drawKey(0 + margin + 7 * (keyWidth + margin), y1, keyWidth, keyHeight, "7");
    drawKey(0 + margin + 8 * (keyWidth + margin), y1, keyWidth, keyHeight, "8");
    drawKey(0 + margin + 9 * (keyWidth + margin), y1, keyWidth, keyHeight, "9");
    drawKey(0 + margin + 10 * (keyWidth + margin), y1, keyWidth, keyHeight, "0");
    drawKey(0 + margin + 11 * (keyWidth + margin), y1, keyWidth, keyHeight, "-");
    drawKey(0 + margin + 12 * (keyWidth + margin), y1, keyWidth, keyHeight, "=");
    drawKey(0 + margin + 13 * (keyWidth + margin), y1, keyWidth * 2, keyHeight, "Backspace");

    // 第二行按键：Tab Q W E R T Y U I O P [ ]
    int y2 = y1 + keyHeight + margin;
    drawKey(0 + margin, y2, keyWidth * 1.5, keyHeight, "Tab");
    drawKey(0 + margin + (int)(keyWidth * 1.5) + margin, y2, keyWidth, keyHeight, "Q");
    drawKey(0 + margin + (int)(keyWidth * 1.5) + margin + keyWidth + margin, y2, keyWidth, keyHeight, "W");
    drawKey(0 + margin + (int)(keyWidth * 1.5) + margin + 2 * keyWidth + margin, y2, keyWidth, keyHeight, "E");
    drawKey(0 + margin + (int)(keyWidth * 1.5) + margin + 3 * keyWidth + margin, y2, keyWidth, keyHeight, "R");
    drawKey(0 + margin + (int)(keyWidth * 1.5) + margin + 4 * keyWidth + margin, y2, keyWidth, keyHeight, "T");
    drawKey(0 + margin + (int)(keyWidth * 1.5) + margin + 5 * keyWidth + margin, y2, keyWidth, keyHeight, "Y");
    drawKey(0 + margin + (int)(keyWidth * 1.5) + margin + 6 * keyWidth + margin, y2, keyWidth, keyHeight, "U");
    drawKey(0 + margin + (int)(keyWidth * 1.5) + margin + 7 * keyWidth + margin, y2, keyWidth, keyHeight, "I");
    drawKey(0 + margin + (int)(keyWidth * 1.5) + margin + 8 * keyWidth + margin, y2, keyWidth, keyHeight, "O");
    drawKey(0 + margin + (int)(keyWidth * 1.5) + margin + 9 * keyWidth + margin, y2, keyWidth, keyHeight, "P");
    drawKey(0 + margin + (int)(keyWidth * 1.5) + margin + 10 * keyWidth + margin, y2, keyWidth, keyHeight, "[");
    drawKey(0 + margin + (int)(keyWidth * 1.5) + margin + 11 * keyWidth + margin, y2, keyWidth, keyHeight, "]");

    // 第三行按键：CapsLock A S D F G H J K L ; ' Enter
    int y3 = y2 + keyHeight + margin;
    drawKey(0 + margin, y3, keyWidth * 2, keyHeight, "CapsLock");
    drawKey(0 + margin + keyWidth * 2 + margin, y3, keyWidth, keyHeight, "A");
    drawKey(0 + margin + keyWidth * 2 + margin + keyWidth + margin, y3, keyWidth, keyHeight, "S");
    drawKey(0 + margin + keyWidth * 2 + margin + 2 * keyWidth + margin, y3, keyWidth, keyHeight, "D");
    drawKey(0 + margin + keyWidth * 2 + margin + 3 * keyWidth + margin, y3, keyWidth, keyHeight, "F");
    drawKey(0 + margin + keyWidth * 2 + margin + 4 * keyWidth + margin, y3, keyWidth, keyHeight, "G");
    drawKey(0 + margin + keyWidth * 2 + margin + 5 * keyWidth + margin, y3, keyWidth, keyHeight, "H");
    drawKey(0 + margin + keyWidth * 2 + margin + 6 * keyWidth + margin, y3, keyWidth, keyHeight, "J");
    drawKey(0 + margin + keyWidth * 2 + margin + 7 * keyWidth + margin, y3, keyWidth, keyHeight, "K");
    drawKey(0 + margin + keyWidth * 2 + margin + 8 * keyWidth + margin, y3, keyWidth, keyHeight, "L");
    drawKey(0 + margin + keyWidth * 2 + margin + 9 * keyWidth + margin, y3, keyWidth, keyHeight, ";");
    drawKey(0 + margin + keyWidth * 2 + margin + 10 * keyWidth + margin, y3, keyWidth, keyHeight, "'");
    drawKey(0 + margin + keyWidth * 2 + margin + 11 * keyWidth + margin, y3, keyWidth * 2, keyHeight, "Enter");

    // 第四行按键：Shift Z X C V B N M , . / Shift
    int y4 = y3 + keyHeight + margin;
    drawKey(0 + margin, y4, keyWidth * 2.5, keyHeight, "Shift");
    drawKey(0 + margin + (int)(keyWidth * 2.5) + margin, y4, keyWidth, keyHeight, "Z");
    drawKey(0 + margin + (int)(keyWidth * 2.5) + margin + keyWidth + margin, y4, keyWidth, keyHeight, "X");
    drawKey(0 + margin + (int)(keyWidth * 2.5) + margin + 2 * keyWidth + margin, y4, keyWidth, keyHeight, "C");
    drawKey(0 + margin + (int)(keyWidth * 2.5) + margin + 3 * keyWidth + margin, y4, keyWidth, keyHeight, "V");
    drawKey(0 + margin + (int)(keyWidth * 2.5) + margin + 4 * keyWidth + margin, y4, keyWidth, keyHeight, "B");
    drawKey(0 + margin + (int)(keyWidth * 2.5) + margin + 5 * keyWidth + margin, y4, keyWidth, keyHeight, "N");
    drawKey(0 + margin + (int)(keyWidth * 2.5) + margin + 6 * keyWidth + margin, y4, keyWidth, keyHeight, "M");
    drawKey(0 + margin + (int)(keyWidth * 2.5) + margin + 7 * keyWidth + margin, y4, keyWidth, keyHeight, ",");
    drawKey(0 + margin + (int)(keyWidth * 2.5) + margin + 8 * keyWidth + margin, y4, keyWidth, keyHeight, ".");
    drawKey(0 + margin + (int)(keyWidth * 2.5) + margin + 9 * keyWidth + margin, y4, keyWidth, keyHeight, "/");
    drawKey(0 + margin + (int)(keyWidth * 2.5) + margin + 10 * keyWidth + margin, y4, keyWidth * 2.5, keyHeight, "Shift");

    // 第五行按键：Ctrl Win Alt Space Alt Fn Ctrl
    int y5 = y4 + keyHeight + margin;
    drawKey(0 + margin, y5, keyWidth, keyHeight, "Ctrl");
    drawKey(0 + margin + keyWidth + margin, y5, keyWidth, keyHeight, "Win");
    drawKey(0 + margin + 2 * keyWidth + margin, y5, keyWidth, keyHeight, "Alt");
    drawKey(0 + margin + 3 * keyWidth + margin, y5, keyWidth * 6, keyHeight, "Space");
    drawKey(0 + margin + 9 * keyWidth + margin, y5, keyWidth, keyHeight, "Alt");
    drawKey(0 + margin + 10 * keyWidth + margin, y5, keyWidth, keyHeight, "Fn");
    drawKey(0 + margin + 11 * keyWidth + margin, y5, keyWidth, keyHeight, "Ctrl");

}
string vison::check() {
    string s;
    string s1 = "xxl";
    ExMessage msg = { 0 };
    while (true) {
        if (peekmessage(&msg, EX_MOUSE)) {
            if (msg.message == WM_LBUTTONDOWN) {
                /*int x = msg.x;
                int y = msg.y;*/
                int clickX = msg.x; // 示例：点击X坐标（替换为实际获取的X）
                int clickY = msg.y; // 示例：点击Y坐标（替换为实际获取的Y）
                int startY = 350;
                int keyWidth = 60;    // 按键宽度

                int keyHeight = 50;   // 按键高度
                string clickedChar;
                int y1 = startY;
                int margin = 10;
                // 1. 第一行（符号行：y = startY = 350）

                if (clickX >= margin + keyWidth + margin && clickX <= margin + keyWidth + margin + keyWidth
                    && clickY >= y1 && clickY <= y1 + keyHeight) {
                    clickedChar = "!";
                }
                else if (clickX >= margin + 2 * (keyWidth + margin) && clickX <= margin + 2 * (keyWidth + margin) + keyWidth
                    && clickY >= y1 && clickY <= y1 + keyHeight) {
                    clickedChar = "@";
                }
                else if (clickX >= margin + 3 * (keyWidth + margin) && clickX <= margin + 3 * (keyWidth + margin) + keyWidth
                    && clickY >= y1 && clickY <= y1 + keyHeight) {
                    clickedChar = "#";
                    return s;
                    break;
                }
                else if (clickX >= margin + 4 * (keyWidth + margin) && clickX <= margin + 4 * (keyWidth + margin) + keyWidth
                    && clickY >= y1 && clickY <= y1 + keyHeight) {
                    clickedChar = "$";
                }
                else if (clickX >= margin + 5 * (keyWidth + margin) && clickX <= margin + 5 * (keyWidth + margin) + keyWidth
                    && clickY >= y1 && clickY <= y1 + keyHeight) {
                    clickedChar = "%";
                }
                else if (clickX >= margin + 6 * (keyWidth + margin) && clickX <= margin + 6 * (keyWidth + margin) + keyWidth
                    && clickY >= y1 && clickY <= y1 + keyHeight) {
                    clickedChar = "^";
                }
                else if (clickX >= margin + 7 * (keyWidth + margin) && clickX <= margin + 7 * (keyWidth + margin) + keyWidth
                    && clickY >= y1 && clickY <= y1 + keyHeight) {
                    clickedChar = "&";
                }
                else if (clickX >= margin + 8 * (keyWidth + margin) && clickX <= margin + 8 * (keyWidth + margin) + keyWidth
                    && clickY >= y1 && clickY <= y1 + keyHeight) {
                    clickedChar = "*";
                }
                else if (clickX >= margin + 9 * (keyWidth + margin) && clickX <= margin + 9 * (keyWidth + margin) + keyWidth
                    && clickY >= y1 && clickY <= y1 + keyHeight) {
                    clickedChar = "(";
                }
                else if (clickX >= margin + 10 * (keyWidth + margin) && clickX <= margin + 10 * (keyWidth + margin) + keyWidth
                    && clickY >= y1 && clickY <= y1 + keyHeight) {
                    clickedChar = ")";

                    // 2. 第二行（数字/功能键行：y = y1）
                }
                y1 = y1 + keyHeight + margin;
                if (clickX >= margin && clickX <= margin + keyWidth && clickY >= y1 && clickY <= y1 + keyHeight) {
                    clickedChar = "~`";
                }
                else if (clickX >= margin + keyWidth + margin && clickX <= margin + keyWidth + margin + keyWidth
                    && clickY >= y1 && clickY <= y1 + keyHeight) {
                    clickedChar = "1";
                }
                else if (clickX >= margin + 2 * (keyWidth + margin) && clickX <= margin + 2 * (keyWidth + margin) + keyWidth
                    && clickY >= y1 && clickY <= y1 + keyHeight) {
                    clickedChar = "2";
                }
                else if (clickX >= margin + 3 * (keyWidth + margin) && clickX <= margin + 3 * (keyWidth + margin) + keyWidth
                    && clickY >= y1 && clickY <= y1 + keyHeight) {
                    clickedChar = "3";
                }
                else if (clickX >= margin + 4 * (keyWidth + margin) && clickX <= margin + 4 * (keyWidth + margin) + keyWidth
                    && clickY >= y1 && clickY <= y1 + keyHeight) {
                    clickedChar = "4";
                }
                else if (clickX >= margin + 5 * (keyWidth + margin) && clickX <= margin + 5 * (keyWidth + margin) + keyWidth
                    && clickY >= y1 && clickY <= y1 + keyHeight) {
                    clickedChar = "5";
                }
                else if (clickX >= margin + 6 * (keyWidth + margin) && clickX <= margin + 6 * (keyWidth + margin) + keyWidth
                    && clickY >= y1 && clickY <= y1 + keyHeight) {
                    clickedChar = "6";
                }
                else if (clickX >= margin + 7 * (keyWidth + margin) && clickX <= margin + 7 * (keyWidth + margin) + keyWidth
                    && clickY >= y1 && clickY <= y1 + keyHeight) {
                    clickedChar = "7";
                }
                else if (clickX >= margin + 8 * (keyWidth + margin) && clickX <= margin + 8 * (keyWidth + margin) + keyWidth
                    && clickY >= y1 && clickY <= y1 + keyHeight) {
                    clickedChar = "8";
                }
                else if (clickX >= margin + 9 * (keyWidth + margin) && clickX <= margin + 9 * (keyWidth + margin) + keyWidth
                    && clickY >= y1 && clickY <= y1 + keyHeight) {
                    clickedChar = "9";
                }
                else if (clickX >= margin + 10 * (keyWidth + margin) && clickX <= margin + 10 * (keyWidth + margin) + keyWidth
                    && clickY >= y1 && clickY <= y1 + keyHeight) {
                    clickedChar = "0";
                }
                else if (clickX >= margin + 11 * (keyWidth + margin) && clickX <= margin + 11 * (keyWidth + margin) + keyWidth
                    && clickY >= y1 && clickY <= y1 + keyHeight) {
                    clickedChar = "-";
                }
                else if (clickX >= margin + 12 * (keyWidth + margin) && clickX <= margin + 12 * (keyWidth + margin) + keyWidth
                    && clickY >= y1 && clickY <= y1 + keyHeight) {
                    clickedChar = "=";
                }
                else if (clickX >= margin + 13 * (keyWidth + margin) && clickX <= margin + 13 * (keyWidth + margin) + keyWidth * 2
                    && clickY >= y1 && clickY <= y1 + keyHeight) {
                    //clickedChar = "";
                    if(s.size() > 0)
                    s.erase(s.size() - 1);
                    // 3. 第三行（Tab + QWERTY行：y = y2）
                }
                int y2 = y1 + keyHeight + margin;
                if (clickX >= margin && clickX <= margin + (int)(keyWidth * 1.5) && clickY >= y2 && clickY <= y2 + keyHeight) {
                    clickedChar = "Tab";
                }
                else if (clickX >= margin + (int)(keyWidth * 1.5) + margin && clickX <= margin + (int)(keyWidth * 1.5) + margin + keyWidth
                    && clickY >= y2 && clickY <= y2 + keyHeight) {
                    clickedChar = "Q";
                }
                else if (clickX >= margin + (int)(keyWidth * 1.5) + margin + keyWidth + margin && clickX <= margin + (int)(keyWidth * 1.5) + margin + 2 * keyWidth + margin
                    && clickY >= y2 && clickY <= y2 + keyHeight) {
                    clickedChar = "W";
                }
                else if (clickX >= margin + (int)(keyWidth * 1.5) + margin + 2 * keyWidth + margin && clickX <= margin + (int)(keyWidth * 1.5) + margin + 3 * keyWidth + margin
                    && clickY >= y2 && clickY <= y2 + keyHeight) {
                    clickedChar = "E";
                }
                else if (clickX >= margin + (int)(keyWidth * 1.5) + margin + 3 * keyWidth + margin && clickX <= margin + (int)(keyWidth * 1.5) + margin + 4 * keyWidth + margin
                    && clickY >= y2 && clickY <= y2 + keyHeight) {
                    clickedChar = "R";
                }
                else if (clickX >= margin + (int)(keyWidth * 1.5) + margin + 4 * keyWidth + margin && clickX <= margin + (int)(keyWidth * 1.5) + margin + 5 * keyWidth + margin
                    && clickY >= y2 && clickY <= y2 + keyHeight) {
                    clickedChar = "T";
                }
                else if (clickX >= margin + (int)(keyWidth * 1.5) + margin + 5 * keyWidth + margin && clickX <= margin + (int)(keyWidth * 1.5) + margin + 6 * keyWidth + margin
                    && clickY >= y2 && clickY <= y2 + keyHeight) {
                    clickedChar = "Y";
                }
                else if (clickX >= margin + (int)(keyWidth * 1.5) + margin + 6 * keyWidth + margin && clickX <= margin + (int)(keyWidth * 1.5) + margin + 7 * keyWidth + margin
                    && clickY >= y2 && clickY <= y2 + keyHeight) {
                    clickedChar = "U";
                }
                else if (clickX >= margin + (int)(keyWidth * 1.5) + margin + 7 * keyWidth + margin && clickX <= margin + (int)(keyWidth * 1.5) + margin + 8 * keyWidth + margin
                    && clickY >= y2 && clickY <= y2 + keyHeight) {
                    clickedChar = "I";
                }
                else if (clickX >= margin + (int)(keyWidth * 1.5) + margin + 8 * keyWidth + margin && clickX <= margin + (int)(keyWidth * 1.5) + margin + 9 * keyWidth + margin
                    && clickY >= y2 && clickY <= y2 + keyHeight) {
                    clickedChar = "O";
                }
                else if (clickX >= margin + (int)(keyWidth * 1.5) + margin + 9 * keyWidth + margin && clickX <= margin + (int)(keyWidth * 1.5) + margin + 10 * keyWidth + margin
                    && clickY >= y2 && clickY <= y2 + keyHeight) {
                    clickedChar = "P";
                }
                else if (clickX >= margin + (int)(keyWidth * 1.5) + margin + 10 * keyWidth + margin && clickX <= margin + (int)(keyWidth * 1.5) + margin + 11 * keyWidth + margin
                    && clickY >= y2 && clickY <= y2 + keyHeight) {
                    clickedChar = "[";
                }
                else if (clickX >= margin + (int)(keyWidth * 1.5) + margin + 11 * keyWidth + margin && clickX <= margin + (int)(keyWidth * 1.5) + margin + 12 * keyWidth + margin
                    && clickY >= y2 && clickY <= y2 + keyHeight) {
                    clickedChar = "]";

                    // 4. 第四行（CapsLock + ASDFGH行：y = y3）
                }
                int y3 = y2 + keyHeight + margin;
                if (clickX >= margin && clickX <= margin + keyWidth * 2 && clickY >= y3 && clickY <= y3 + keyHeight) {
                    clickedChar = "CapsLock";
                }
                else if (clickX >= margin + keyWidth * 2 + margin && clickX <= margin + keyWidth * 2 + margin + keyWidth
                    && clickY >= y3 && clickY <= y3 + keyHeight) {
                    clickedChar = "A";
                }
                else if (clickX >= margin + keyWidth * 2 + margin + keyWidth + margin && clickX <= margin + keyWidth * 2 + margin + 2 * keyWidth + margin
                    && clickY >= y3 && clickY <= y3 + keyHeight) {
                    clickedChar = "S";
                }
                else if (clickX >= margin + keyWidth * 2 + margin + 2 * keyWidth + margin && clickX <= margin + keyWidth * 2 + margin + 3 * keyWidth + margin
                    && clickY >= y3 && clickY <= y3 + keyHeight) {
                    clickedChar = "D";
                }
                else if (clickX >= margin + keyWidth * 2 + margin + 3 * keyWidth + margin && clickX <= margin + keyWidth * 2 + margin + 4 * keyWidth + margin
                    && clickY >= y3 && clickY <= y3 + keyHeight) {
                    clickedChar = "F";
                }
                else if (clickX >= margin + keyWidth * 2 + margin + 4 * keyWidth + margin && clickX <= margin + keyWidth * 2 + margin + 5 * keyWidth + margin
                    && clickY >= y3 && clickY <= y3 + keyHeight) {
                    clickedChar = "G";
                }
                else if (clickX >= margin + keyWidth * 2 + margin + 5 * keyWidth + margin && clickX <= margin + keyWidth * 2 + margin + 6 * keyWidth + margin
                    && clickY >= y3 && clickY <= y3 + keyHeight) {
                    clickedChar = "H";
                }
                else if (clickX >= margin + keyWidth * 2 + margin + 6 * keyWidth + margin && clickX <= margin + keyWidth * 2 + margin + 7 * keyWidth + margin
                    && clickY >= y3 && clickY <= y3 + keyHeight) {
                    clickedChar = "J";
                }
                else if (clickX >= margin + keyWidth * 2 + margin + 7 * keyWidth + margin && clickX <= margin + keyWidth * 2 + margin + 8 * keyWidth + margin
                    && clickY >= y3 && clickY <= y3 + keyHeight) {
                    clickedChar = "K";
                }
                else if (clickX >= margin + keyWidth * 2 + margin + 8 * keyWidth + margin && clickX <= margin + keyWidth * 2 + margin + 9 * keyWidth + margin
                    && clickY >= y3 && clickY <= y3 + keyHeight) {
                    clickedChar = "L";
                }
                else if (clickX >= margin + keyWidth * 2 + margin + 9 * keyWidth + margin && clickX <= margin + keyWidth * 2 + margin + 10 * keyWidth + margin
                    && clickY >= y3 && clickY <= y3 + keyHeight) {
                    clickedChar = ";";
                }
                else if (clickX >= margin + keyWidth * 2 + margin + 10 * keyWidth + margin && clickX <= margin + keyWidth * 2 + margin + 11 * keyWidth + margin
                    && clickY >= y3 && clickY <= y3 + keyHeight) {
                    clickedChar = "'";
                }
                else if (clickX >= margin + keyWidth * 2 + margin + 11 * keyWidth + margin && clickX <= margin + keyWidth * 2 + margin + 13 * keyWidth + margin
                    && clickY >= y3 && clickY <= y3 + keyHeight) {
                    clickedChar = "Enter";

                    // 5. 第五行（Shift + ZXCVBN行：y = y4）
                }
                int y4 = y3 + keyHeight + margin;
                if (clickX >= margin && clickX <= margin + (int)(keyWidth * 2.5) && clickY >= y4 && clickY <= y4 + keyHeight) {
                    clickedChar = "Shift（左）";
                }
                else if (clickX >= margin + (int)(keyWidth * 2.5) + margin && clickX <= margin + (int)(keyWidth * 2.5) + margin + keyWidth
                    && clickY >= y4 && clickY <= y4 + keyHeight) {
                    clickedChar = "Z";
                }
                else if (clickX >= margin + (int)(keyWidth * 2.5) + margin + keyWidth + margin && clickX <= margin + (int)(keyWidth * 2.5) + margin + 2 * keyWidth + margin
                    && clickY >= y4 && clickY <= y4 + keyHeight) {
                    clickedChar = "X";
                }
                else if (clickX >= margin + (int)(keyWidth * 2.5) + margin + 2 * keyWidth + margin && clickX <= margin + (int)(keyWidth * 2.5) + margin + 3 * keyWidth + margin
                    && clickY >= y4 && clickY <= y4 + keyHeight) {
                    clickedChar = "C";
                }
                else if (clickX >= margin + (int)(keyWidth * 2.5) + margin + 3 * keyWidth + margin && clickX <= margin + (int)(keyWidth * 2.5) + margin + 4 * keyWidth + margin
                    && clickY >= y4 && clickY <= y4 + keyHeight) {
                    clickedChar = "V";
                }
                else if (clickX >= margin + (int)(keyWidth * 2.5) + margin + 4 * keyWidth + margin && clickX <= margin + (int)(keyWidth * 2.5) + margin + 5 * keyWidth + margin
                    && clickY >= y4 && clickY <= y4 + keyHeight) {
                    clickedChar = "B";
                }
                else if (clickX >= margin + (int)(keyWidth * 2.5) + margin + 5 * keyWidth + margin && clickX <= margin + (int)(keyWidth * 2.5) + margin + 6 * keyWidth + margin
                    && clickY >= y4 && clickY <= y4 + keyHeight) {
                    clickedChar = "N";
                }
                else if (clickX >= margin + (int)(keyWidth * 2.5) + margin + 6 * keyWidth + margin && clickX <= margin + (int)(keyWidth * 2.5) + margin + 7 * keyWidth + margin
                    && clickY >= y4 && clickY <= y4 + keyHeight) {
                    clickedChar = "M";
                }
                else if (clickX >= margin + (int)(keyWidth * 2.5) + margin + 7 * keyWidth + margin && clickX <= margin + (int)(keyWidth * 2.5) + margin + 8 * keyWidth + margin
                    && clickY >= y4 && clickY <= y4 + keyHeight) {
                    clickedChar = ",";
                }
                else if (clickX >= margin + (int)(keyWidth * 2.5) + margin + 8 * keyWidth + margin && clickX <= margin + (int)(keyWidth * 2.5) + margin + 9 * keyWidth + margin
                    && clickY >= y4 && clickY <= y4 + keyHeight) {
                    clickedChar = ".";
                }
                else if (clickX >= margin + (int)(keyWidth * 2.5) + margin + 9 * keyWidth + margin && clickX <= margin + (int)(keyWidth * 2.5) + margin + 10 * keyWidth + margin
                    && clickY >= y4 && clickY <= y4 + keyHeight) {
                    clickedChar = "/";
                }
                else if (clickX >= margin + (int)(keyWidth * 2.5) + margin + 10 * keyWidth + margin && clickX <= margin + (int)(keyWidth * 2.5) + margin + 12 * keyWidth + margin + (int)(keyWidth * 0.5)
                    && clickY >= y4 && clickY <= y4 + keyHeight) {
                    clickedChar = "Shift（右）";

                    // 6. 第六行（控制键行：y = y5）
                }
                int y5 = y4 + keyHeight + margin;
                if (clickX >= margin && clickX <= margin + keyWidth && clickY >= y5 && clickY <= y5 + keyHeight) {
                    clickedChar = "Ctrl（左）";
                }
                else if (clickX >= margin + keyWidth + margin && clickX <= margin + keyWidth + margin + keyWidth
                    && clickY >= y5 && clickY <= y5 + keyHeight) {
                    clickedChar = "Win";
                }
                else if (clickX >= margin + 2 * keyWidth + margin && clickX <= margin + 2 * keyWidth + margin + keyWidth
                    && clickY >= y5 && clickY <= y5 + keyHeight) {
                    clickedChar = "Alt（左）";
                }
                else if (clickX >= margin + 3 * keyWidth + margin && clickX <= margin + 3 * keyWidth + margin + keyWidth * 6
                    && clickY >= y5 && clickY <= y5 + keyHeight) {
                    clickedChar = "Space";
                }
                else if (clickX >= margin + 9 * keyWidth + margin && clickX <= margin + 9 * keyWidth + margin + keyWidth
                    && clickY >= y5 && clickY <= y5 + keyHeight) {
                    clickedChar = "Alt（右）";
                }
                else if (clickX >= margin + 10 * keyWidth + margin && clickX <= margin + 10 * keyWidth + margin + keyWidth
                    && clickY >= y5 && clickY <= y5 + keyHeight) {
                    clickedChar = "Fn";
                }
                else if (clickX >= margin + 11 * keyWidth + margin && clickX <= margin + 11 * keyWidth + margin + keyWidth
                    && clickY >= y5 && clickY <= y5 + keyHeight) {
                    clickedChar = "Ctrl（右）";
                }

                // 打印点击的字符

                s += clickedChar;
                // 第一行按键判断
                text(50, 200, 900, 50, 35, s);
            }
        }
    }
}
bool vison::solve(string s3) {
    Kmp K;
    String S;
    int count = 5;
    initgraph(1200, 800);
    setbkcolor(WHITE);
    cleardevice();
    //text(0, 0, 30, 30, 30, "C");
    setlinecolor(BLACK);
    setlinestyle(PS_SOLID, 2);
    drawk();
    //line(0, 370, 1000, 370);
    line(0, 350, 1000, 350);
    line(0, 300, 1000, 300);
    line(50, 250, 950, 250);
    line(100, 300, 100, 350);
    line(900, 300, 900, 350);
    text(100, 300, 800, 50, 40, "请使用鼠标左击字符来输入密码,结束输入请按#");
    setlinestyle(PS_DASH, 2);
    line(50, 200, 950, 200);
    setlinestyle(PS_SOLID, 2);
    line(50, 200, 50, 250);
    line(950, 200, 950, 250);
    while (1) {
        if (count == 0) {
            cleardevice();
            text1(0, 0, 1000, 700, 300, "警告");
            Sleep(1000);
            return false;
            break;
        }
        string s = check();

        String::string* ss;
        S.InitString(ss);
        for (int i = 0; i < s.size(); i++) {
            S.Addend(ss, s[i]);
        }
        String::string* sss;
        S.InitString(sss);
        for (int i = 0; i < s3.size(); i++) {
            S.Addend(sss, s3[i]);
        }
        if (K.kmp(sss,ss)) {
            cleardevice();
            text(200, 50, 600, 100, 35, "恭喜你密码正确");
            IMAGE img_key;
            loadimage(&img_key, "asset/屏幕截图 2025-11-06 124404.png", 1000, 700);
            putimage(0, 0, &img_key);
            settextstyle(60, 0, _T("微软雅黑"));
            settextcolor(BLUE);
            setbkmode(TRANSPARENT);
            outtextxy(400, 300, "密码匹配成功");
            Sleep(1000);
            return true;
            break;
        }
        else {
            count--;
            string c = to_string(count);
            string s1 = "密码错误，请重新输入,还有";
            s1 += c;
            s1 += "次机会";
            text(200, 50, 600, 100, 35, s1);
            text(50, 200, 900, 50, 35, "");
        }
    }
    Sleep(2000);
}