#include <graphics.h>
#include <stdio.h>
#include <conio.h>
#include <math.h>

void main() {
    int gd = DETECT, gm;
    // 4 Control Points for a Cubic Bezier Curve (x, y format)
    int px[4] = {100, 200, 400, 500};
    int py[4] = {300, 100, 100, 300};
    
    float t;
    double xt, yt;
    int i;
    
    initgraph(&gd, &gm, "C:\\TURBOC3\\BGI");
    
    outtextxy(10, 10, "Cubic Bezier Curve");
    outtextxy(10, 25, "White = Curve, Green = Control Points/Polygon");
    
    // Draw the control points and the polygon connecting them
    setcolor(GREEN);
    for (i = 0; i < 4; i++) {
        circle(px[i], py[i], 3); // Mark control points
    }
    line(px[0], py[0], px[1], py[1]);
    line(px[1], py[1], px[2], py[2]);
    line(px[2], py[2], px[3], py[3]);
    
    // Draw the Bezier curve
    for (t = 0.0; t <= 1.0; t += 0.001) {
        // Applying the cubic Bezier equation mathematically
        xt = pow(1-t, 3) * px[0] + 3 * t * pow(1-t, 2) * px[1] + 
             3 * pow(t, 2) * (1-t) * px[2] + pow(t, 3) * px[3];
             
        yt = pow(1-t, 3) * py[0] + 3 * t * pow(1-t, 2) * py[1] + 
             3 * pow(t, 2) * (1-t) * py[2] + pow(t, 3) * py[3];
             
        putpixel((int)xt, (int)yt, WHITE);
    }
    
    getch();
    closegraph();
}