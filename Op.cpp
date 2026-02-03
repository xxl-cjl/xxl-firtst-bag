#include "Op.h"
bool Op::is1 = true;
void Op::Fp() {
	IMAGE img_f = { 0 };
	loadimage(&img_f, _T("asset/烟大.png"), 700, 800);
	putimage(0, 0, &img_f);
	draw D;
	Floyd F;
	ExMessage msg = { 0 };
	bool is1 = false;
	bool is2 = false;
	int f1 = -1;
	int e1 = -1;
	while (true) {
		if (peekmessage(&msg, EX_MOUSE)) {
			if (msg.message == WM_LBUTTONDOWN) {
				//cout << msg.x << " " << msg.y << endl;
				// 遍历9个矩形，判断点击位置是否在矩形内
				int hitIdx = -1;
				for (int i = 0; i < 12; i++) {
					if (msg.x >= rects[i].x1 && msg.x <= rects[i].x2
						&& msg.y >= rects[i].y1 && msg.y <= rects[i].y2) {
						hitIdx = i + 1; // 标号从1开始
						break;
					}
				}
				// 输出结果
				if (hitIdx != -1) {
					if (hitIdx >= 10) {
						if (hitIdx == 11) {
							cout << hitIdx << " " << endl;
							cleardevice();
							IMAGE img_f1 = { 0 };
							loadimage(&img_f1, _T("asset/烟大.png"), 700, 800);
							putimage(0, 0, &img_f1);
							is1 = false;
							is2 = false;
							f1 = -1;
							e1 = -1;
						}
						if (hitIdx == 10 && is1 && is2) {
							cout << f1 << " " << e1 << endl;
							D.Drawsum(f1, e1);
							f1 = -1;
							e1 = -1;
						}
						if (hitIdx == 12) {
							Dp1();
						}
					}
					else {
						if (!is1) {
							is1 = true;
							IMAGE img_f = { 0 };
							loadimage(&img_f, _T("asset/起点.png"), 50, 50);
							putimage(rects[hitIdx - 1].x1, rects[hitIdx - 1].y1, &img_f);
							f1 = hitIdx;
						}
						else if (!is2) {
							is2 = true;
							IMAGE img_f = { 0 };
							loadimage(&img_f, _T("asset/终点.png"), 50, 50);
							putimage(rects[hitIdx - 1].x1, rects[hitIdx - 1].y1, &img_f);
							e1 = hitIdx;
						}
					}
				}
			}
		}
	}
}
void Op::Dp1() {
	Floyd F;
	F.Pp();
	IMAGE img_f = { 0 };
	loadimage(&img_f, _T("asset/主页.jpg"), 1200, 800);
	putimage(0, 0, &img_f);
	int circleRadius = 50;                  // 圆半径
	int winWidth = 1200, winHeight = 800;   // 窗口大小
	// 圆心坐标：右下角偏移半径（避免圆超出窗口）
	int circleX = winWidth - circleRadius;
	int circleY = winHeight - circleRadius;

	// 绘制红色填充圆
	setfillcolor(RED);       // 填充色：红色
	setlinecolor(BLACK);     // 边框色：黑色
	fillcircle(circleX, circleY, circleRadius);  // 绘制填充圆
	setbkmode(TRANSPARENT);
	// 在圆内绘制"返回"文字（居中显示）
	settextcolor(WHITE);     // 文字颜色：白色（与红色对比明显）
	settextstyle(32, 0, "微软雅黑");  // 字体大小：18号（适配圆的尺寸）
	// 计算文字坐标（使文字在圆内水平+垂直居中）
	int textWidth = textwidth("退出");    // 获取"返回"文字宽度
	int textHeight = textheight("退出");  // 获取"返回"文字高度
	int textX = circleX - textWidth / 2;  // 文字左上角x（居中）
	int textY = circleY - textHeight / 2; // 文字左上角y（居中）
	outtextxy(textX, textY, "退出");
	ExMessage msg = { 0 };
	while (true) {
		if (peekmessage(&msg, EX_MOUSE)) {
			if (msg.message == WM_LBUTTONDOWN) {
				int hitidx = -1;
				if (msg.x >= 1100 && msg.x <= 1200 && msg.y >= 700 && msg.y <= 800) {
					cleardevice();
					return;
				}
				for (int i = 0; i < 5; i++) {
					if (msg.x >= rects1[i].x1 && msg.x <= rects1[i].x2 &&
						msg.y >= rects1[i].y1 && msg.y <= rects1[i].y2) {
						hitidx = i + 1;
						break;
					}
				}
				cout << hitidx << endl;
				if (hitidx == 1) {
					cleardevice();
					Dp5();
					
				}
				else if (hitidx == 2) {
					cleardevice();
					Fp();
				}
				else if (hitidx == 3)
				{
					cleardevice();
					Dp4();
				}
				else if (hitidx == 4) {
					cleardevice();
					if (!is1) {
						settextcolor(RED);                // 文字颜色：红色
						settextstyle(48, 0, _T("黑体"));
						int textWidth = textwidth(_T("此功能不可用"));         // 获取文字宽度
						int textHeight = textheight(_T("此功能不可用"));       // 获取文字高度

						// 窗口中心点坐标：(1200/2, 800/2)，文字左上角坐标 = 中心点 - 文字半宽/半高
						int x = (1200 - textWidth) / 2;
						int y = (800 - textHeight) / 2;

						// 5. 在窗口正中间绘制文字
						outtextxy(x, y, _T("此功能不可用"));
						Sleep(1000);
						Dp1();
					}
					

					Dp3();
				}
				else if (hitidx == 5) {
					cleardevice();
					if (!is1) {
						settextcolor(RED);                // 文字颜色：红色
						settextstyle(48, 0, _T("黑体"));
						int textWidth = textwidth(_T("此功能不可用"));         // 获取文字宽度
						int textHeight = textheight(_T("此功能不可用"));       // 获取文字高度

						// 窗口中心点坐标：(1200/2, 800/2)，文字左上角坐标 = 中心点 - 文字半宽/半高
						int x = (1200 - textWidth) / 2;
						int y = (800 - textHeight) / 2;

						// 5. 在窗口正中间绘制文字
						outtextxy(x, y, _T("此功能不可用"));
						Sleep(1000);
						Dp1();
					}
					Dp2();
				}
			}
		}

	}
}
void Op::Dp2() {
	Floyd F;
	F.Pe();
	while (true) {
		// 检测鼠标消息
		ExMessage msg = { 0 };
		if (peekmessage(&msg, EX_MOUSE)) {
			if (msg.message == WM_LBUTTONDOWN) {
				int idex = -1;
				cout << msg.x << " " << msg.y << endl;
				if (msg.x >= 1100 && msg.x <= 1200 && msg.y >= 700 && msg.y <= 800) {
					Dp1();
				}
				for (int i = 0; i < 11; i++) {
					int rectX = rects2[i].x;
					int rectY = rects2[i].y;
					int rectW = rects2[i].w;
					int rectH = rects2[i].h;
					if (msg.x >= rectX && msg.x <= rectX + rectW &&
						msg.y >= rectY && msg.y <= rectY + rectH) {
						idex = i + 1;
						//cout << "你点击了第" << (i + 1) << "个小矩形" << endl;
						break;
					}
				}
				if (idex != -1) {
					//cout << 1 << endl;
					F.Exv1(idex);
					F.Pe();
					//F.clearDp();
				}
			}
		}
	}
}
//删除景点，删除景点的话，就是把visit[1]
void Op::Dp3() {
	Floyd F;
	F.Pn();
	while (true) {
		// 检测鼠标消息
		ExMessage msg = { 0 };
		if (peekmessage(&msg, EX_MOUSE)) {
			if (msg.message == WM_LBUTTONDOWN) {
				int idex = -1;
				cout << msg.x << " " << msg.y << endl;
				if (msg.x >= 1100 && msg.x <= 1200 && msg.y >= 700 && msg.y <= 800) {
					Dp1();
				}
				for (int i = 0; i < 11; i++) {
					int rectX = rects3[i].x;
					int rectY = rects3[i].y;
					int rectW = rects3[i].w;
					int rectH = rects3[i].h;
					if (msg.x >= rectX && msg.x <= rectX + rectW &&
						msg.y >= rectY && msg.y <= rectY + rectH) {
						idex = i + 1;
						//cout << "你点击了第" << (i + 1) << "个小矩形" << endl;
						break;
					}
				}
				if (idex != -1) {
					//cout << 1 << endl;
					//在这里修改

					F.Exv2(idex);

					F.Pn();
					//F.clearDp();
				}
			}
		}
	}
}
void Op::Dp4() {
	IMAGE img_f = { 0 };
	loadimage(&img_f, _T("asset/烟大.png"), 700, 800);
	putimage(0, 0, &img_f);
	draw D;
	Floyd F;
	ExMessage msg = { 0 };
	bool is1 = false;
	int f1 = -1;
	while (true) {
		if (peekmessage(&msg, EX_MOUSE)) {
			if (msg.message == WM_LBUTTONDOWN) {
				//cout << msg.x << " " << msg.y << endl;
				// 遍历9个矩形，判断点击位置是否在矩形内
				int hitIdx = -1;
				for (int i = 0; i < 12; i++) {
					if (msg.x >= rects[i].x1 && msg.x <= rects[i].x2
						&& msg.y >= rects[i].y1 && msg.y <= rects[i].y2) {
						hitIdx = i + 1; // 标号从1开始
						break;
					}
				}
				// 输出结果
				if (hitIdx != -1) {
					if (hitIdx >= 10) {
						if (hitIdx == 11) {
							cout << hitIdx << " " << endl;
							cleardevice();
							IMAGE img_f1 = { 0 };
							loadimage(&img_f1, _T("asset/烟大.png"), 700, 800);
							putimage(0, 0, &img_f1);
							is1 = false;
							f1 = -1;
						}
						if (hitIdx == 10 && is1) {
							cout << hitIdx << endl;
							D.Drawsum1(f1);
							f1 = -1;

						}
						if (hitIdx == 12) {
							Dp1();
						}
					}
					else {
						if (!is1) {
							is1 = true;
							IMAGE img_f = { 0 };
							loadimage(&img_f, _T("asset/起点.png"), 50, 50);
							putimage(rects[hitIdx - 1].x1, rects[hitIdx - 1].y1, &img_f);
							f1 = hitIdx;
						}
		
					}
				}
			}
		}
	}
}
void Op::Dp5() {
	IMAGE img_f = { 0 };
	loadimage(&img_f, _T("asset/烟大.png"), 700, 800);
	putimage(0, 0, &img_f);
	settextcolor(RED);
	settextstyle(30, 0, "微软雅黑");
	outtextxy(720, 0, "点击带有标号的设施进行查询相关的信息");
	draw D;
	Floyd F;
	ExMessage msg = { 0 };
	bool is1 = false;
	bool is2 = false;
	int f1 = -1;
	int e1 = -1;
	while (true) {
		if (peekmessage(&msg, EX_MOUSE)) {
			if (msg.message == WM_LBUTTONDOWN) {
				//cout << msg.x << " " << msg.y << endl;
				// 遍历9个矩形，判断点击位置是否在矩形内
				int hitIdx = -1;
				
				for (int i = 0; i < 12; i++) {
					if (msg.x >= rects[i].x1 && msg.x <= rects[i].x2
						&& msg.y >= rects[i].y1 && msg.y <= rects[i].y2) {
						hitIdx = i + 1; // 标号从1开始
						break;
					}
				}
				if (hitIdx != -1) {
					
					setbkmode(TRANSPARENT);
					if(hitIdx <= 9){
					if (!F.visit[hitIdx - 1]) {
						settextcolor(RED);
						settextstyle(60, 0, "微软雅黑");
						outtextxy(720, 300, "该景点不存在 ！");
					}
					else {
						
						if (hitIdx == 1) {
							IMAGE img = { 0 };
							loadimage(&img, "asset/1.jpg", 1200, 800);
							putimage(0, 0, &img);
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

							while (true) {
								// 检测鼠标消息
								ExMessage msg = { 0 };
								if (peekmessage(&msg, EX_MOUSE)) {
									if (msg.message == WM_LBUTTONDOWN) {
										if (msg.x >= 1100 && msg.x <= 1200 && msg.y >= 700 && msg.y <= 800) {
											cleardevice();
											Dp5();
										}
									}
								}
							}
						}
						else if (hitIdx == 2) {
							IMAGE img = { 0 };
							loadimage(&img, "asset/2.jpg", 1200, 800);
							putimage(0, 0, &img);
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

							while (true) {
								// 检测鼠标消息
								ExMessage msg = { 0 };
								if (peekmessage(&msg, EX_MOUSE)) {
									if (msg.message == WM_LBUTTONDOWN) {
										if (msg.x >= 1100 && msg.x <= 1200 && msg.y >= 700 && msg.y <= 800) {
											cleardevice();
											Dp5();
										}
									}
								}
							}
						}
						else if (hitIdx == 3) {
							IMAGE img = { 0 };
							loadimage(&img, "asset/3.jpg", 1200, 800);
							putimage(0, 0, &img);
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

							while (true) {
								// 检测鼠标消息
								ExMessage msg = { 0 };
								if (peekmessage(&msg, EX_MOUSE)) {
									if (msg.message == WM_LBUTTONDOWN) {
										if (msg.x >= 1100 && msg.x <= 1200 && msg.y >= 700 && msg.y <= 800) {
											cleardevice();
											Dp5();
										}
									}
								}
							}
						}
						else if (hitIdx == 4) {
							IMAGE img = { 0 };
							loadimage(&img, "asset/4.jpg", 1200, 800);
							putimage(0, 0, &img);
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

							while (true) {
								// 检测鼠标消息
								ExMessage msg = { 0 };
								if (peekmessage(&msg, EX_MOUSE)) {
									if (msg.message == WM_LBUTTONDOWN) {
										if (msg.x >= 1100 && msg.x <= 1200 && msg.y >= 700 && msg.y <= 800) {
											cleardevice();
											Dp5();
										}
									}
								}
							}
						}
						else if (hitIdx == 5) {
							IMAGE img = { 0 };
							loadimage(&img, "asset/5.jpg", 1200, 800);
							putimage(0, 0, &img);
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

							while (true) {
								// 检测鼠标消息
								ExMessage msg = { 0 };
								if (peekmessage(&msg, EX_MOUSE)) {
									if (msg.message == WM_LBUTTONDOWN) {
										if (msg.x >= 1100 && msg.x <= 1200 && msg.y >= 700 && msg.y <= 800) {
											cleardevice();
											Dp5();
										}
									}
								}
							}
						}
						else if (hitIdx == 6) {
							IMAGE img = { 0 };
							loadimage(&img, "asset/6.jpg", 1200, 800);
							putimage(0, 0, &img);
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

							while (true) {
								// 检测鼠标消息
								ExMessage msg = { 0 };
								if (peekmessage(&msg, EX_MOUSE)) {
									if (msg.message == WM_LBUTTONDOWN) {
										if (msg.x >= 1100 && msg.x <= 1200 && msg.y >= 700 && msg.y <= 800) {
											cleardevice();
											Dp5();
										}
									}
								}
							}
						}
						else if (hitIdx == 7) {
							IMAGE img = { 0 };
							loadimage(&img, "asset/7.jpg", 1200, 800);
							putimage(0, 0, &img);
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

							while (true) {
								// 检测鼠标消息
								ExMessage msg = { 0 };
								if (peekmessage(&msg, EX_MOUSE)) {
									if (msg.message == WM_LBUTTONDOWN) {
										if (msg.x >= 1100 && msg.x <= 1200 && msg.y >= 700 && msg.y <= 800) {
											cleardevice();
											Dp5();
										}
									}
								}
							}
						}
						else if (hitIdx == 8) {
							IMAGE img = { 0 };
							loadimage(&img, "asset/8.jpg", 1200, 800);
							putimage(0, 0, &img);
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

							while (true) {
								// 检测鼠标消息
								ExMessage msg = { 0 };
								if (peekmessage(&msg, EX_MOUSE)) {
									if (msg.message == WM_LBUTTONDOWN) {
										if (msg.x >= 1100 && msg.x <= 1200 && msg.y >= 700 && msg.y <= 800) {
											cleardevice();
											Dp5();
										}
									}
								}
							}
						}
						else if (hitIdx == 9) {
							IMAGE img = { 0 };
							loadimage(&img, "asset/9.jpg", 1200, 800);
							putimage(0, 0, &img);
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

							while (true) {
								// 检测鼠标消息
								ExMessage msg = { 0 };
								if (peekmessage(&msg, EX_MOUSE)) {
									if (msg.message == WM_LBUTTONDOWN) {
										if (msg.x >= 1100 && msg.x <= 1200 && msg.y >= 700 && msg.y <= 800) {
											cleardevice();
											Dp5();
										}
									}
								}
							}
						}
					}

					}
					else {
						if (hitIdx == 12) {
							Dp1();
						}
					}
				}
			}
		}

	}
}
void Op::Dp6() {
	IMAGE img1 = { 0 };
	loadimage(&img1, "asset/F1.jpg", 1200, 800);
	putimage(0, 0, &img1);
	ExMessage msg = { 0 };
	while (1) {
		if (peekmessage(&msg, EX_MOUSE)) {
			if (msg.message == WM_LBUTTONDOWN) {
				cout << msg.x << " " << msg.y << endl;
				int x = msg.x;
				int y = msg.y;
				if (x > 329 && x < 992 && y > 225 && y < 314) {
					initgraph(1200, 800, EX_SHOWCONSOLE);
					setbkcolor(WHITE);
					cleardevice();
					is1 = false;
					Dp1();
				}
				else if (x > 322 && x < 875 && y > 464 && y < 554) {
					initgraph(1200, 800, EX_SHOWCONSOLE);
					setbkcolor(WHITE);
					cleardevice();
					is1 = true;
					bool is = M.solve();
					if (is) {
						Dp1();
					}
					else {
						Sleep(2000);
						Dp6();
					}
				}
			}
		}
	}
}