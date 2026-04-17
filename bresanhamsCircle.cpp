#include <graphics.h>
#include <stdio.h>
#include <conio.h>

// Function to plot the 8 symmetrical points of the circle
void drawCircle(int xc, int yc, int x, int y) {
    putpixel(xc + x, yc + y, WHITE);
    putpixel(xc - x, yc + y, WHITE);
    putpixel(xc + x, yc - y, WHITE);
    putpixel(xc - x, yc - y, WHITE);
    putpixel(xc + y, yc + x, WHITE);
    putpixel(xc - y, yc + x, WHITE);
    putpixel(xc + y, yc - x, WHITE);
    putpixel(xc - y, yc - x, WHITE);
}

void main() {
    int gd = DETECT, gm;
    int xc, yc, r, x, y, d;
    
    // Initialize graphics mode
    initgraph(&gd, &gm, "C:\\TURBOC3\\BGI");
    
    printf("Enter the center coordinates (xc yc): ");
    scanf("%d %d", &xc, &yc);
    printf("Enter the radius (r): ");
    scanf("%d", &r);
    
    x = 0;
    y = r;
    
    // Initial decision parameter
    d = 3 - 2 * r;
    
    drawCircle(xc, yc, x, y);
    
    while (x <= y) {
        if (d <= 0) {
            d = d + 4 * x + 6;
        } else {
            d = d + 4 * (x - y) + 10;
            y = y - 1;
        }
        x = x + 1;
        drawCircle(xc, yc, x, y);
    }
    
    outtextxy(10, 10, "Bresenham's Circle Drawing Algorithm");
    
    getch();
    closegraph();
}