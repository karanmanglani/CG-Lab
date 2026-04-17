#include <graphics.h>
#include <stdio.h>
#include <conio.h>
#include <math.h>

void main() {
    int gd = DETECT, gm;
    float x, y, dx, dy, steps;
    int x0, y0, x1, y1, i;
    
    // Initialize graphics mode
    initgraph(&gd, &gm, "C:\\TURBOC3\\BGI");
    
    printf("Enter the starting coordinates (x0 y0): ");
    scanf("%d %d", &x0, &y0);
    printf("Enter the ending coordinates (x1 y1): ");
    scanf("%d %d", &x1, &y1);
    
    dx = (float)(x1 - x0);
    dy = (float)(y1 - y0);
    
    // Find the number of steps required
    if (abs(dx) >= abs(dy)) {
        steps = abs(dx);
    } else {
        steps = abs(dy);
    }
    
    // Calculate increment in x and y for each step
    dx = dx / steps;
    dy = dy / steps;
    
    x = x0;
    y = y0;
    
    i = 1;
    while (i <= steps) {
        // Plot the pixel. We round off x and y.
        putpixel(x, y, WHITE);
        x += dx;
        y += dy;
        i++;
    }
    
    outtextxy(10, 10, "DDA Line Drawing Algorithm");
    
    getch();
    closegraph();
}