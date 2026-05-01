#include <graphics.h>
#include <conio.h>
#include <math.h>

void drawTriangle(int x1,int y1,int x2,int y2,int x3,int y3)
{
    line(x1,y1,x2,y2);
    line(x2,y2,x3,y3);
    line(x3,y3,x1,y1);
}

int main()
{
    int gd = DETECT, gm;
    float rad = 45 * 3.1416 / 180;

    initgraph(&gd,&gm,"");

    // Original triangle
    drawTriangle(100,100,150,50,200,100);

    // Rotated triangle (45°)
    drawTriangle(
        100*cos(rad)-100*sin(rad), 100*sin(rad)+100*cos(rad),
        150*cos(rad)-50*sin(rad), 150*sin(rad)+50*cos(rad),
        200*cos(rad)-100*sin(rad), 200*sin(rad)+100*cos(rad)
    );

    getch();
    closegraph();
    return 0;
}
