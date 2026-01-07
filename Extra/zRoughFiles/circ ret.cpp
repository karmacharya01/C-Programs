#include <graphics.h>
#include <conio.h>

int main() {
    int gd = DETECT, gm;

    // initialize graphics
    initgraph(&gd, &gm, "");

    // draw a rectangle
    rectangle(100, 100, 400, 250);

    // draw a circle inside the rectangle
    circle(250, 175, 60);

    // set text style and color
    setcolor(RED);
    settextstyle(DEFAULT_FONT, HORIZ_DIR, 2);

    // print text inside circle
    outtextxy(200, 170, "BCA Exam 2081");

    getch();   // wait for key press
    closegraph();
    return 0;
}

