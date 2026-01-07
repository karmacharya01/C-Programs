#include <graphics.h>
#include <conio.h>

int main() {
    int gd = DETECT, gm;

    // Initialize graphics
    initgraph(&gd, &gm, "");

    // Set background color to green
    setbkcolor(GREEN);

    // Clear the screen with background color
    cleardevice();

    // Set foreground color to red
    setcolor(RED);

    // Draw a rectangle
    rectangle(100, 100, 400, 250);

    // Draw a circle inside the rectangle
    circle(250, 175, 60);

    // Draw an ellipse inside the rectangle
    ellipse(250, 175, 0, 360, 100, 50);

    getch();       // Wait for a key press
    closegraph();  // Close graphics mode
    return 0;
}

