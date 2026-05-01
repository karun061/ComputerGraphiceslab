#include <graphics.h>
#include <stdio.h>
#include <conio.h>
#include <stdlib.h>

int main()
{
    int gd = DETECT, gm;
    int x0, y0, x1, y1;
    int dx, dy, p, x, y;

    initgraph(&gd, &gm, "");

    printf("Enter starting point (x0 y0): ");
    scanf("%d %d", &x0, &y0);

    printf("Enter ending point (x1 y1): ");
    scanf("%d %d", &x1, &y1);

    dx = abs(x1 - x0);
    dy = abs(y1 - y0);

    int sx = (x0 < x1) ? 1 : -1;
    int sy = (y0 < y1) ? 1 : -1;

    x = x0;
    y = y0;

    // Decision parameter
    if (dx > dy)
    {
        p = 2 * dy - dx;

        for (int i = 0; i <= dx; i++)
        {
            putpixel(x, y, WHITE);

            if (p < 0)
            {
                p = p + 2 * dy;
            }
            else
            {
                y = y + sy;
                p = p + 2 * (dy - dx);
            }
            x = x + sx;
            delay(50);
        }
    }
    else
    {
        p = 2 * dx - dy;

        for (int i = 0; i <= dy; i++)
        {
            putpixel(x, y, WHITE);

            if (p < 0)
            {
                p = p + 2 * dx;
            }
            else
            {
                x = x + sx;
                p = p + 2 * (dx - dy);
            }
            y = y + sy;
            delay(50);
        }
    }

    getch();
    closegraph();
    return 0;
}
