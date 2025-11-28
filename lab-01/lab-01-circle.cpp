#include <graphics.h>
#include <stdio.h>
#include <math.h>
#include <dos.h>
int main()
{
    initwindow(400, 300, "First Sample");

    int a, b, x = getmaxx(), y = getmaxy();
    a = x / 2, b = y / 2;
    // circle(a, b, 30);
     circle(a - 100, b - 100, 30);
    // circle(a + 100, b - 100, 30);
    // circle(a + 100, b + 100, 30);
    // circle(a - 100, b + 100, 30);
    rectangle(10, 10, x - 10, y - 10);
    line(a, 0, a, y);
    line(0, b, x, b);
    while (!kbhit())
    {
        delay(200);
    }
    return 0;
}
