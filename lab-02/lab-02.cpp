#include <graphics.h>
#include <stdio.h>
#include <math.h>
#include <dos.h>

int main()
{
    initwindow(400, 400, "Bottom-Right Text");

    int a, b, x = getmaxx(), y = getmaxy();

    a = x / 2, b = y / 2;

    // ===== Draw X and Y axis =====
    line(a, 0, a, y);
    line(0, b, x, b)

   line(a + 100, b + 80, a + 80, b + 100); // Bottom-Right

    while (!kbhit())
    {
        delay(200);
    }
    return 0;
}
