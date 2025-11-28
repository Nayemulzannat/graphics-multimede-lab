#include <graphics.h>
#include <stdio.h>
#include <math.h>
#include <dos.h>

int main()
{
    initwindow(400, 400, "Bottom-Right Text");

    int x = getmaxx(), y = getmaxy();

    int xc = x / 2, yc = y / 2;   // screen center (0,0)

    // ========== Draw X and Y axis ==========
    line(xc, 0, xc, y);
    line(0, yc, x, yc);

    // ======== DDA Algorithm to draw a line in Bottom-Right ========

    int x1 = xc + 100;   // starting point (Bottom-Right)
    int y1 = yc + 80;

    int x2 = xc + 80;    // ending point (Bottom-Right)
    int y2 = yc + 100;

    // DDA formula calculation
    int dx = x2 - x1;
    int dy = y2 - y1;

    int steps = abs(dx) > abs(dy) ? abs(dx) : abs(dy);

    float x_inc = dx / (float) steps;
    float y_inc = dy / (float) steps;

    float xf = x1;
    float yf = y1;

    // Plot using DDA
    for (int i = 0; i <= steps; i++)
    {
        putpixel(round(xf), round(yf), WHITE);
        xf += x_inc;
        yf += y_inc;
    }

    // Hold screen
    while (!kbhit())
    {
        delay(200);
    }
    return 0;
}
