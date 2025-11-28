#include <graphics.h>
#include <conio.h>
#include <math.h>
#include <dos.h>
#include <iostream>
using namespace std;

int main()
{
    initwindow(600, 600, "Didar's Window");

    // ===== Default points in 4th quadrant =====
    // Positive X, negative Y relative to origin (center)
    int x1 = 50, y1 = -50;
    int x2 = 200, y2 = -150;

    int dx = x2 - x1;
    int dy = y2 - y1;
    float m = (float)dy / dx; // slope

    int x, y, x_end, y_end;
    float c;

    int xx = getmaxx();
    int yy = getmaxy();
    int x0 = xx / 2; // center X
    int y0 = yy / 2; // center Y

    // ===== Draw window and axes =====
    rectangle(0, 0, xx, yy);
    line(x0, 0, x0, yy); // Y-axis
    line(0, y0, xx, y0); // X-axis

    // ===== Draw line using slope =====
    if (fabs(m) <= 1) // slope <= 1
    {
        if (dx < 0)
        {
            x = x2;
            x_end = x1;
            y = y2;
        }
        else
        {
            x = x1;
            x_end = x2;
            y = y1;
        }
        c = y - m * x;
        while (x <= x_end)
        {
            putpixel(x0 + x, y0 - y, WHITE); // origin-centered
            y = round(m * x + c);
            x++;
        }
    }
    else // slope > 1
    {
        if (dy < 0)
        {
            y = y2;
            y_end = y1;
            x = x2;
        }
        else
        {
            y = y1;
            y_end = y2;
            x = x1;
        }
        c = y - m * x;
        while (y <= y_end)
        {
            putpixel(x0 + x, y0 - y, WHITE); // origin-centered
            x = round((y - c) / m);
            y++;
        }
    }

    getch();
    closegraph();
    return 0;
}
