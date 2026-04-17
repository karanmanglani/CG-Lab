#include <graphics.h>
#include <stdio.h>
#include <conio.h>
#include <math.h>

void main() {
    int gd = DETECT, gm;
    int x0, y0, x1, y1;
    int dx, dy, p, x, y;
    
    // Initialize graphics mode
    initgraph(&gd, &gm, "C:\\TURBOC3\\BGI");
    
    printf("Enter the starting coordinates (x0 y0): ");
    scanf("%d %d", &x0, &y0);
    printf("Enter the ending coordinates (x1 y1): ");
    scanf("%d %d", &x1, &y1);
    
    dx = abs(x1 - x0);
    dy = abs(y1 - y0);
    
    x = x0;
    y = y0;
    
    // Initial decision parameter
    p = 2 * dy - dx;
    
    while (x < x1) {
        if (p >= 0) {
            putpixel(x, y, WHITE);
            y = y + 1;
            p = p + 2 * dy - 2 * dx;
        } else {
            putpixel(x, y, WHITE);
            p = p + 2 * dy;
        }
        x = x + 1;
    }
    
    outtextxy(10, 10, "Bresenham's Line Drawing Algorithm");
    
    getch();
    closegraph();
}