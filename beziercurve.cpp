#include <graphics.h>
#include <conio.h>
#include <stdio.h>

float bezier(float t, int p0, int p1, int p2, int p3)
{
    float u = 1 - t;
    return (u*u*u*p0) + (3*u*u*t*p1) + (3*u*t*t*p2) + (t*t*t*p3);
}

int main()
{
    int gd = DETECT, gm;
    int x0, y0, x1, y1, x2, y2, x3, y3;
    float t;

    initgraph(&gd, &gm, "");

    printf("Enter control points (x0 y0 x1 y1 x2 y2 x3 y3): ");
    scanf("%d %d %d %d %d %d %d %d",
          &x0, &y0, &x1, &y1, &x2, &y2, &x3, &y3);

    for (t = 0; t <= 1; t += 0.001)
    {
        int x = bezier(t, x0, x1, x2, x3);
        int y = bezier(t, y0, y1, y2, y3);
        putpixel(x, y, WHITE);
    }

    getch();
    closegraph();
    return 0;
}
