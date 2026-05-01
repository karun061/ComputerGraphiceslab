#include <graphics.h>
#include <stdio.h>
#include <conio.h>
#include <math.h>

int main()
{
    int gd = DETECT, gm;
    float X0, Y0, X1, Y1;
    float dx, dy, steps, Xinc, Yinc, X, Y;
    int i;

    initgraph(&gd, &gm, "");

    printf("Enter starting point (X0 Y0): ");
    scanf("%f %f", &X0, &Y0);

    printf("Enter ending point (X1 Y1): ");
    scanf("%f %f", &X1, &Y1);

    dx = X1 - X0;
    dy = Y1 - Y0;

    if (fabs(dx) > fabs(dy))
        steps = fabs(dx);
    else
        steps = fabs(dy);

    Xinc = dx / steps;
    Yinc = dy / steps;

    X = X0;
    Y = Y0;

    for (i = 0; i <= steps; i++)
    {
        putpixel((int)(X + 0.5), (int)(Y + 0.5), WHITE);
        X += Xinc;
        Y += Yinc;
        delay(50);
    }

    getch();
    closegraph();
    return 0;
}
