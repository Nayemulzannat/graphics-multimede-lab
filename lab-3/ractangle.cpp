#include <graphics.h>
#include <conio.h>

int main() {
    initwindow(600, 400, "Rectangle House Art");

    int midx = getmaxx() / 2;
    int midy = getmaxy() / 2;

    rectangle(midx - 150, midy - 50, midx + 150, midy + 150);

    setcolor(RED);
    line(midx - 150, midy - 50, midx, midy - 150);
    line(midx, midy - 150, midx + 150, midy - 50);

    getch();
    return 0;
}
