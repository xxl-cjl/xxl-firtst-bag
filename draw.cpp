#include "draw.h"
#include <string>

void draw::initm() {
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

void  draw::Draw(int f, int e) {

    if ((f == 1 && e == 5) || (f == 5 && e == 1)) {
        //cout << "节点" << f << "和节点" << e << "连通，边权：100m" << endl;
        int x1 = 133, y1 = 290;
        int x2 = 161, y2 = 255;
        int x3 = 161, y3 = 147;
        setlinecolor(RED);       // 线条颜色：鲜明红色
        setlinestyle(PS_SOLID, 10);  //
        // 用实线连接点1→点2，点2→点3
        line(x1, y1, x2, y2);  // 连接(133,290)和(161,255)
        line(x2, y2, x3, y3);

    }
    else if ((f == 1 && e == 3) || (f == 3 && e == 1)) {
        //cout << "节点" << f << "和节点" << e << "连通，边权：100m" << endl;
        int x1 = 133, y1 = 290;
        int x2 = 161, y2 = 255;
        int x3 = 200, y3 = 255;
        setlinecolor(RED);       // 线条颜色：鲜明红色
        setlinestyle(PS_SOLID, 10);  //
        // 用实线连接点1→点2，点2→点3
        line(x1, y1, x2, y2);  // 连接(133,290)和(161,255)
        line(x2, y2, x3, y3);
    }
    else if ((f == 1 && e == 4) || (f == 4 && e == 1)) {
        //cout << "节点" << f << "和节点" << e << "连通，边权：200m" << endl;
        int x1 = 133, y1 = 290;
        int x2 = 133, y2 = 539;
        int x3 = 200, y3 = 255;
        setlinecolor(RED);       // 线条颜色：鲜明红色
        setlinestyle(PS_SOLID, 10);  //
        // 用实线连接点1→点2，点2→点3
        line(x1, y1, x2, y2);
    }
    else if ((f == 2 && e == 5) || (f == 5 && e == 2)) {
        //cout << "节点" << f << "和节点" << e << "连通，边权：200m" << endl;
        int x1 = 277, y1 = 153;
        int x2 = 160, y2 = 155;

        // 设置线条样式：亮橙色+线宽5像素（更鲜明加粗）
        setlinecolor(RED);
        setlinestyle(PS_SOLID, 10);

        // 绘制粗实线路径
        line(x1, y1, x2, y2);
    }
    else if ((f == 2 && e == 3) || (f == 3 && e == 2)) {
        //cout << "节点" << f << "和节点" << e << "连通，边权：50m" << endl;
        int x[] = { 279, 240, 234, 198 };
        int y[] = { 153, 154, 251, 250 };

        // 设置线条样式：亮紫色+线宽5像素
        setlinecolor(RED);
        setlinestyle(PS_SOLID, 10);

        // 依次连接四个点（279,153）→（240,154）→（234,251）→（198,250）
        for (int i = 0; i < 3; i++) {
            line(x[i], y[i], x[i + 1], y[i + 1]);
        }
    }
    else if ((f == 3 && e == 8) || (f == 8 && e == 3)) {
        //cout << "节点" << f << "和节点" << e << "连通，边权：500m" << endl;
        int x1 = 192, y1 = 250;
        int x2 = 243, y2 = 254;

        // 设置线条样式：亮橙色+线宽5像素（更鲜明加粗）
        setlinecolor(RED);
        setlinestyle(PS_SOLID, 10);

        // 绘制粗实线路径
        line(x1, y1, x2, y2);
    }
    else if ((f == 4 && e == 9) || (f == 9 && e == 4)) {
       // cout << "节点" << f << "和节点" << e << "连通，边权：200m" << endl;
        int x[] = { 134, 131, 237 ,238 };
        int y[] = { 536, 473, 475 , 494 };

        // 设置线条样式：亮青色+线宽6像素（更醒目）
        setlinecolor(CYAN);
        setlinestyle(PS_SOLID, 10);

        // 依次连接三个点：(134,536) → (131,473) → (237,475)
        for (int i = 0; i < 3; i++) {
            line(x[i], y[i], x[i + 1], y[i + 1]);
        }
    }
    else if ((f == 6 && e == 7) || (f == 7 && e == 6)) {
        //cout << "节点" << f << "和节点" << e << "连通，边权：100m" << endl;
        int x[] = { 475,  387 ,394 };
        int y[] = { 472,  473 , 238 };

        // 设置线条样式：亮红色+线宽6像素
        setlinecolor(RED);
        setlinestyle(PS_SOLID, 10);

        // 依次连接：(238,494) → (474,474) → (387,473)
        for (int i = 0; i < 2; i++) {
            line(x[i], y[i], x[i + 1], y[i + 1]);
            
        }
    }
    // 6 7
    else if ((f == 7 && e == 8) || (f == 8 && e == 7)) {
        //cout << "节点" << f << "和节点" << e << "连通，边权：100m" << endl;
        int newPointsX[] = { 392, 392, 310, 242 };
        int newPointsY[] = { 230, 286, 284, 256 };

        setlinecolor(RED);
        setlinestyle(PS_SOLID, 10);
        for (int i = 0; i < 3; i++) {
            line(newPointsX[i], newPointsY[i], newPointsX[i + 1], newPointsY[i + 1]);
          
        }
    }
    else if ((f == 6 && e == 9) || (f == 9 && e == 6)) {
        //cout << "节点" << f << "和节点" << e << "连通，边权：500m" << endl;
        int x[] = { 480, 240 };
        int y[] = { 474, 472 };

        // 线条样式：亮橙色+线宽6像素
        setlinecolor(RED);
        setlinestyle(PS_SOLID, 10);

        // 连接两点
        line(x[0], y[0], x[1], y[1]);
    }
    else if ((f == 8 && e == 9) || (f == 9 && e == 8)) {
        //cout << "节点" << f << "和节点" << e << "连通，边权：700m" << endl;
        int x[] = { 241, 167, 162, 170, 235, 237 };
        int y[] = { 253, 251, 290, 342, 346, 492 };

        // 线条样式：亮青色+线宽5像素
        setlinecolor(CYAN);
        setlinestyle(PS_SOLID, 10);

        // 依次连接所有点
        for (int i = 0; i < 5; i++) {
            line(x[i], y[i], x[i + 1], y[i + 1]);
           
        }

    }
    else {
        //cout << "节点" << f << "和节点" << e << "不直接连通" << endl;
    }

}

void draw::Drawsum(int f, int e) {
    f--;
    e--;
    Floyd F;

    F.getGt();

    initm();

    vector<int> ans = F.MinRoad(f, e);
    if (ans.empty()) {
        string s;
        s = "抱 歉 此 路 无 法 不 同";
        settextcolor(BLACK);
        settextstyle(50, 0, "微软雅黑");
        outtextxy(720, 500, s.c_str());

    }
    else {
        F.Pdp();
        string s;
        s = m[ans[ans.size() - 1]] + "到" + m[ans[0]] + "的最短路径是：";
        for (int i = ans.size() - 1; i > 0; i--) {
            s += m[ans[i] + 1];
            s += " -> ";
            //cout << "asdasd:  " << ans[i] + 1 << " " << ans[i - 1] + 1 << endl;
            Draw(ans[i] + 1, ans[i - 1] + 1);
            Sleep(1000);
        }
        s += m[ans[0] + 1];
        int x = F.MinR(f + 1, e + 1);
        int h = 200; // 初始Y坐标（从720,200开始）
        int fontHeight = 30; // 与settextstyle的字体高度保持一致，用于控制行间距

        // 先清空原循环（原循环逻辑可能重复执行，需调整为逐段处理字符串）
        for (int i = 0; i < s.size(); i += 32) {
            string line = s.substr(i, 32);
            settextcolor(BLACK);
            settextstyle(fontHeight, 0, "微软雅黑");

            // 在(720, h)位置打印当前行
            outtextxy(720, h, line.c_str());

            // 下一行Y坐标增加（行间距=字体高度+5，可根据需要调整）
            h += fontHeight + 5;
        }
        string sizeText = "路线大小：" + to_string(x) + "m"; // 若x是路径段数，需改为x-1
        outtextxy(720, h, sizeText.c_str());
    }
}
void draw::Drawsum1(int f)
{
    Floyd F;
    if (!F.visit[f]) {
        settextcolor(RED);
        settextstyle(60, 0, "微软雅黑");
        outtextxy(720, 300, "该景点不存在 ！");
    }
    else {
        initm();
        settextcolor(RED);
        settextstyle(30, 0, "微软雅黑");
        string s1 = m[7] + "可到达的烟台大学设施";
        outtextxy(720, 0, "");
        f--;

        vector<string>str(10, "");
        
        int h = 50; // 初始Y坐标（从720,200开始）
        int fontHeight = 30; // 与settextstyle的字体高度保持一致，用于控制行间距
        for (int i = 1; i <= 9; i++) {
            if (i == (f + 1) || !F.visit[i - 1])continue;
            cout << 1 << endl;
            F.getGt();
            vector<int> ans = F.MinRoad(f, i - 1);
            for (int j = 0; j < ans.size(); j++) {
                cout << ans[j] << " ";
            }
            cout << endl;
            for (int j = ans.size() - 1; j > 0; j--) {
                str[i] += m[ans[j] + 1];

                str[i] += " -> ";
                //cout << "asdasd:  " << ans[i] + 1 << " " << ans[i - 1] + 1 << endl;
                Draw(ans[j] + 1, ans[j - 1] + 1);
                Sleep(1000);

            }
            str[i] += m[ans[0] + 1];

            cout << str[i] << endl;
            int x = F.MinR(f + 1, i);
            for (int j = 0; j < str[i].size(); j += 32) {
                string line = str[i].substr(j, 32);
                settextcolor(BLACK);
                settextstyle(fontHeight, 0, "微软雅黑");
                outtextxy(720, h, line.c_str());
                h += fontHeight + 5;
            }
            string sizeText = "路线大小：" + to_string(x) + "m"; // 若x是路径段数，需改为x-1
            outtextxy(720, h, sizeText.c_str());
            h += fontHeight + 5;
        }
    }
}