#include <stdio.h>
#include <conio.h>
#include <graphics.h>

int main()
{
    int x, y, x1, y1, x2, y2, p, dx, dy;
    int gd = DETECT, gm;

    initgraph(&gd, &gm, "C:\\TURBOC3\\BGI");

    printf("\nEnter the x-coordinate of the first point: ");
    scanf("%d", &x1);

    printf("\nEnter the y-coordinate of the first point: ");
    scanf("%d", &y1);

    printf("\nEnter the x-coordinate of the second point: ");
    scanf("%d", &x2);

    printf("\nEnter the y-coordinate of the second point: ");
    scanf("%d", &y2);

    x = x1;
    y = y1;

    dx = x2 - x1;
    dy = y2 - y1;

    p = 2 * dy - dx;

    putpixel(x, y, 7);

    while (x < x2)
    {
        x = x + 1;

        if (p < 0)
        {
            p = p + 2 * dy;
        }
        else
        {
            y = y + 1;
            p = p + 2 * dy - 2 * dx;
        }

        putpixel(x, y, 7);
    }

    getch();
    closegraph();

    return 0;
}