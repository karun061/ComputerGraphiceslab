#include <graphics.h>
#include <conio.h>
#include <stdio.h>

float xmin = 100, ymin = 100, xmax = 300, ymax = 300;

void liangBarsky(float x1, float y1, float x2, float y2) {
    float dx = x2 - x1;
    float dy = y2 - y1;

    float p[4] = { -dx, dx, -dy, dy };
    float q[4] = { x1 - xmin, xmax - x1, y1 - ymin, ymax - y1 };

    float t1 = 0.0, t2 = 1.0;
    int i;

    for (i = 0; i < 4; i++) {
        if (p[i] == 0) {
            if (q[i] < 0)
                return;
        } else {
            float t = q[i] / p[i];

            if (p[i] < 0) {
                if (t > t1)
                    t1 = t;
            } else {
                if (t < t2)
                    t2 = t;
            }
        }
    }

    if (t1 < t2) {
        float nx1 = x1 + t1 * dx;
        float ny1 = y1 + t1 * dy;
        float nx2 = x1 + t2 * dx;
        float ny2 = y1 + t2 * dy;

        setcolor(GREEN);
        line(nx1, ny1, nx2, ny2);
    } else {
        outtextxy(50, 50, "Line rejected");
    }
}

void main() {
    int gd = DETECT, gm;
    float x1, y1, x2, y2;

    initgraph(&gd, &gm, "C:\\TURBOC3\\BGI");

    rectangle(xmin, ymin, xmax, ymax);

    printf("Enter line coordinates (x1 y1 x2 y2): ");
    scanf("%f %f %f %f", &x1, &y1, &x2, &y2);

    setcolor(RED);
    line(x1, y1, x2, y2);

    liangBarsky(x1, y1, x2, y2);

    getch();
    closegraph();
}
