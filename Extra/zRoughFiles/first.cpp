#include <graphics.h>
#include <math.h>
#include <conio.h>

// Function to draw a regular polygon
// cx, cy = center coordinates
// radius = radius of the circumscribed circle
// sides = number of sides
void drawPolygon(int cx, int cy, int radius, int sides) {
    if (sides < 3) return;

    double angle = 2 * M_PI / sides;
    int points[22];  // enough to hold up to 10 sides + 1 point * 2 coords

    for (int i = 0; i < sides; i++) {
        points[2*i]     = cx + (int)(radius * cos(i * angle - M_PI / 2));      // x coordinate
        points[2*i + 1] = cy + (int)(radius * sin(i * angle - M_PI / 2));      // y coordinate
    }

    // Close the polygon by repeating the first point at the end
    points[2*sides]     = points[0];
    points[2*sides + 1] = points[1];

    drawpoly(sides + 1, points);
}

int main() {
    int gd = DETECT, gm;
    initgraph(&gd, &gm, " ");

    int cx = 320, cy = 240;  // Center of screen
    int radius = 150;        // Starting radius for decagon

    // Array of sides from 10 down to 3
    int sidesArr[] = {10, 9, 8, 7, 6, 5, 4, 3};

    // Draw polygons from decagon (10) down to triangle (3)
    for (int i = 0; i < 8; i++) {
        setcolor(WHITE);

        drawPolygon(cx, cy, radius, sidesArr[i]);

        // Reduce radius to inscribe next polygon inside current one
        // Approximate scaling factor: cos(PI / sides)
        radius = (int)(radius * cos(M_PI / sidesArr[i]));
    }

    getch();
    closegraph();
    return 0;
}

