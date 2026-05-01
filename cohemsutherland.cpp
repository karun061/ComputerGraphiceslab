#include <graphics.h>
#include <stdio.h>
#include <conio.h>

#define INSIDE 0
#define LEFT 1
#define RIGHT 2
#define BOTTOM 4
#define TOP 8

int x_min, y_min, x_max, y_max;

int code(int x, int y)
{
    int c = INSIDE;

    if (x < x_min) c |= LEFT;
    else if (x > x_max) c |= RIGHT;

    if (y < y_min) c |= BOTTOM;
    else if (y > y_max) c |= TOP;

    return c;
}

void cohenSutherland(int x1, int y1, int x2, int y2)
{
    int c1 = code(x1, y1);
    int c2 = code(x2, y2);
    int accept = 0;

    while (1)
    {
        if ((c1 == 0) && (c2 == 0))
        {
            accept = 1;
            break;
        }
        else if (c1 & c2)
        {
            break;
        }
        else
        {
            int c_out;
            int x, y;

            c_out = c1 ? c1 : c2;

            if (c_out & TOP)
            {
                x = x1 + (x2 - x1) * (y_max - y1) / (y2 - y1);
                y = y_max;
            }
            else if (c_out & BOTTOM)
            {
                x = x1 + (x2 - x1) * (y_min - y1) / (y2 - y1);
                y = y_min;
            }
            else if (c_out & RIGHT)
            {
                y = y1 + (y2 - y1) * (x_max - x1) / (x2 - x1);
                x = x_max;
            }
            else if (c_out & LEFT)
            {
                y = y1 + (y2 - y1) * (x_min - x1) / (x2 - x1);
                x = x_min;
            }

            if (c_out == c1)
            {
                x1 = x;
                y1 = y;
                c1 = code(x1, y1);
            }
            else
            {
                x2 = x;
                y2 = y;
                c2 = code(x2, y2);
            }
        }
    }

    if (accept)
        line(x1, y1, x2, y2);
}

int main()
{
    int gd = DETECT, gm;
    int x1, y1, x2, y2;

    initgraph(&gd, &gm, "");

    printf("Enter clipping window (x_min y_min x_max y_max): ");
    scanf("%d %d %d %d", &x_min, &y_min, &x_max, &y_max);

    rectangle(x_min, y_min, x_max, y_max);

    printf("Enter line (x1 y1 x2 y2): ");
    scanf("%d %d %d %d", &x1, &y1, &x2, &y2);

    line(x1, y1, x2, y2);

    cohenSutherland(x1, y1, x2, y2);

    getch();
    closegraph();
    return 0;
}
