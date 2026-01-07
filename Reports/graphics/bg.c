#include <graphics.h>
#include <conio.h>

int main() {
    int gd = DETECT, gm;
    initgraph(&gd, &gm, "");

    // Set background color
    setbkcolor(WHITE);
    cleardevice();  // Apply the background color

    // Set color for rectangle
    setcolor(BLACK);
    rectangle(100, 100, 400, 300);

    // Set color for ellipse
    setcolor(BLACK);
    ellipse(250, 200, 0, 360, 120, 80);

    // Set text color
    setcolor(BLACK);

    // Set text style (font, direction, size)
    settextstyle(DEFAULT_FONT, HORIZ_DIR, 2);

    // Write text inside ellipse
    outtextxy(200, 190, "BCA BMC");

    getch();
    closegraph();
    return 0;
}
