#include <graphics.h>
#include <conio.h>
#include <string.h>

// Function to center text in a box defined by coordinates
void putCenteredText(int left, int top, int right, int bottom, const char *text) {
    int w = textwidth(text);
    int h = textheight(text);

    int x = left + (right - left) / 2 - w / 2;
    int y = top + (bottom - top) / 2 - h / 2;

    outtextxy(x, y, text);
}

int main()
{
    int gd = DETECT, gm;
    initgraph(&gd, &gm, (char*)"");

    // Rectangle coordinates
    int rectLeft = 100, rectTop = 100, rectRight = 400, rectBottom = 300;
    rectangle(rectLeft, rectTop, rectRight, rectBottom);

    // Ellipse inside the rectangle
    int ellipseCenterX = (rectLeft + rectRight) / 2;
    int ellipseCenterY = (rectTop + rectBottom) / 2;
    int ellipseRadiusX = (rectRight - rectLeft) / 2 - 20;  // Padding 20 px inside rectangle
    int ellipseRadiusY = (rectBottom - rectTop) / 2 - 20;

    ellipse(ellipseCenterX, ellipseCenterY, 0, 360, ellipseRadiusX, ellipseRadiusY);

    // Text inside the ellipse
    putCenteredText(
        ellipseCenterX - ellipseRadiusX,
        ellipseCenterY - ellipseRadiusY,
        ellipseCenterX + ellipseRadiusX,
        ellipseCenterY + ellipseRadiusY,
        "Inside Ellipse"
    );

    getch();
    closegraph();
    return 0;
}

