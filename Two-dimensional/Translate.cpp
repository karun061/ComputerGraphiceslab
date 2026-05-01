#include <graphics.h>
#include <conio.h>

void drawTriangle(int x1,int y1,int x2,int y2,int x3,int y3)
{
    line(x1,y1,x2,y2);
    line(x2,y2,x3,y3);
    line(x3,y3,x1,y1);
}

int main()
{
    int gd = DETECT, gm;
    initgraph(&gd,&gm,"");

    // Original triangle
    drawTriangle(100,100,150,50,200,100);

    // Translated triangle (tx=50, ty=30)
    drawTriangle(150,130,200,80,250,130);

    getch();
    closegraph();
    return 0;
}
