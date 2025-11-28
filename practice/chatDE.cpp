#include <graphics.h>
#include <stdio.h>
#include <math.h>
#include <dos.h>

int main()
{
    // Initialize graphics window
    int gd = DETECT, gm;
    initgraph(&gd, &gm, ""); // graphics driver auto detect

    int x = getmaxx(); // Screen width
    int y = getmaxy(); // Screen height

    int a = x / 2; // X-coordinate of center (origin)
    int b = y / 2; // Y-coordinate of center (origin)

    // ===== Draw X and Y axis =====
    line(a, 0, a, y);    // Y-axis
    line(0, b, x, b);    // X-axis

    // Optional: Draw text near origin
    outtextxy(a + 10, b + 5, "Name: Nayemul Zannat");
    outtextxy(a + 15, b + 20, "Roll: 20");

    // ===== Draw a simple line in Bottom-Right quadrant =====
   // line(a + 100, b + 80, a + 80, b + 100);

    // ===== Draw line using equation y = mx + c =====
    int m = 1;  // slope
    int c = 0;  // y-intercept
    for (int X = -200; X <= 200; X++)
    {
        int Y = m * X + c;
        putpixel(a + X, b - Y, WHITE); // 'b - Y' to flip Y-axis
    }

    // Wait until a key is pressed
    while (!kbhit())
    {
        delay(200);
    }

    closegraph();
    return 0;
}
