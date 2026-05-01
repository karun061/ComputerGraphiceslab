#include <graphics.h>
#include <stdio.h>
#include <conio.h>

int main()
{
    int gd = DETECT, gm;
    int xc, yc;
    int rx, ry;
    int x, y;
    float p1, p2;
    float dx, dy;

    initgraph(&gd, &gm, "");

    printf("Enter center (xc yc): ");
    scanf("%d %d", &xc, &yc);

    printf("Enter radius rx and ry: ");
    scanf("%d %d", &rx, &ry);

    x = 0;
    y = ry;

    // Region 1 decision parameter
    p1 = (ry * ry) - (rx * rx * ry) + (0.25 * rx * rx);
    dx = 2 * ry * ry * x;
    dy = 2 * rx * rx * y;

    // Region 1
    while (dx < dy)
    {
        putpixel(xc + x, yc + y, WHITE);
        putpixel(xc - x, yc + y, WHITE);
        putpixel(xc + x, yc - y, WHITE);
        putpixel(xc - x, yc - y, WHITE);

        x++;
        dx = dx + (2 * ry * ry);

        if (p1 < 0)
        {
            p1 = p1 + dx + (ry * ry);
        }
        else
        {
            y--;
            dy = dy - (2 * rx * rx);
            p1 = p1 + dx - dy + (ry * ry);
        }

        delay(50);
    }

    // Region 2 decision parameter
    p2 = (ry * ry) * (x + 0.5) * (x + 0.5) +
         (rx * rx) * (y - 1) * (y - 1) -
         (rx * rx * ry * ry);

    // Region 2
    while (y >= 0)
    {
        putpixel(xc + x, yc + y, WHITE);
        putpixel(xc - x, yc + y, WHITE);
        putpixel(xc + x, yc - y, WHITE);
        putpixel(xc - x, yc - y, WHITE);

        y--;
        dy = dy - (2 * rx * rx);

        if (p2 > 0)
        {
            p2 = p2 + (rx * rx) - dy;
        }
        else
        {
            x++;
            dx = dx + (2 * ry * ry);
            p2 = p2 + dx - dy + (rx * rx);
        }

        delay(50);
    }

    getch();
    closegraph();
    return 0;
}
