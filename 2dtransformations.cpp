#include <graphics.h>
#include <stdio.h>
#include <conio.h>
#include <math.h>

// Function to draw a triangle given 3 points
void drawTriangle(int x1, int y1, int x2, int y2, int x3, int y3) {
    line(x1, y1, x2, y2);
    line(x2, y2, x3, y3);
    line(x3, y3, x1, y1);
}

void main() {
    int gd = DETECT, gm;
    // Original Triangle Coordinates
    int x1 = 100, y1 = 100;
    int x2 = 200, y2 = 100;
    int x3 = 150, y3 = 50;
    
    // Variables for transformations
    int tx, ty, sx, sy, shx;
    float angle, rad;
    int nx1, ny1, nx2, ny2, nx3, ny3;
    
    initgraph(&gd, &gm, "C:\\TURBOC3\\BGI");
    
    // --- ORIGINAL ---
    outtextxy(10, 10, "Original Triangle. Press any key to Translate...");
    drawTriangle(x1, y1, x2, y2, x3, y3);
    getch();
    cleardevice();
    
    // --- 1. TRANSLATION ---
    // Moving the object by adding translation factors (tx, ty)
    tx = 150; ty = 100;
    nx1 = x1 + tx; ny1 = y1 + ty;
    nx2 = x2 + tx; ny2 = y2 + ty;
    nx3 = x3 + tx; ny3 = y3 + ty;
    
    outtextxy(10, 10, "Translated Triangle. Press any key to Scale...");
    drawTriangle(nx1, ny1, nx2, ny2, nx3, ny3);
    getch();
    cleardevice();
    
    // --- 2. SCALING ---
    // Resizing the object by multiplying by scaling factors (sx, sy)
    sx = 2; sy = 2;
    nx1 = x1 * sx; ny1 = y1 * sy;
    nx2 = x2 * sx; ny2 = y2 * sy;
    nx3 = x3 * sx; ny3 = y3 * sy;
    
    outtextxy(10, 10, "Scaled Triangle. Press any key to Rotate...");
    drawTriangle(nx1, ny1, nx2, ny2, nx3, ny3);
    getch();
    cleardevice();
    
    // --- 3. ROTATION ---
    // Rotating around the origin using trigonometry
    angle = 45; // 45 degrees
    rad = angle * (3.14159 / 180.0); // Convert to radians
    
    nx1 = abs(x1 * cos(rad) - y1 * sin(rad)); ny1 = abs(x1 * sin(rad) + y1 * cos(rad));
    nx2 = abs(x2 * cos(rad) - y2 * sin(rad)); ny2 = abs(x2 * sin(rad) + y2 * cos(rad));
    nx3 = abs(x3 * cos(rad) - y3 * sin(rad)); ny3 = abs(x3 * sin(rad) + y3 * cos(rad));
    
    outtextxy(10, 10, "Rotated Triangle (45 deg). Press any key to Shear...");
    drawTriangle(nx1 + 100, ny1 + 100, nx2 + 100, ny2 + 100, nx3 + 100, ny3 + 100); // offset to keep on screen
    getch();
    cleardevice();
    
    // --- 4. SHEARING (X-Axis) ---
    // Distorting the shape along the X axis
    shx = 2; 
    nx1 = x1 + shx * y1; ny1 = y1;
    nx2 = x2 + shx * y2; ny2 = y2;
    nx3 = x3 + shx * y3; ny3 = y3;
    
    outtextxy(10, 10, "X-Sheared Triangle. Press any key to Reflect...");
    drawTriangle(nx1, ny1, nx2, ny2, nx3, ny3);
    getch();
    cleardevice();
    
    // --- 5. REFLECTION (About Y-axis equivalent) ---
    nx1 =300 + x1; ny1 =300 - y1;
    nx2 =300 + x2; ny2 =300 - y2;
    nx3 =300 + x3; ny3 =300 - y3;
    
    outtextxy(10, 10, "Reflected Triangle. Press any key to Exit.");
    // Draw original for comparison
    setcolor(RED);
    drawTriangle(x1, y1, x2, y2, x3, y3);
    setcolor(WHITE);
    // Draw reflected
    drawTriangle(nx1, ny1, nx2, ny2, nx3, ny3);
    // Draw the "mirror" line
    line(300, 0, 300, 400);
    
    getch();
    closegraph();
}