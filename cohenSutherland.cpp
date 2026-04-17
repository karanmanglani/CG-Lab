#include <graphics.h>
#include <stdio.h>
#include <conio.h>

// Define Region Codes
#define INSIDE 0 // 0000
#define LEFT 1   // 0001
#define RIGHT 2  // 0010
#define BOTTOM 4 // 0100
#define TOP 8    // 1000

// Define Clipping Window Boundaries
const int x_min = 100;
const int x_max = 400;
const int y_min = 100;
const int y_max = 300;

// Function to compute region code for a point (x, y)
int computeCode(int x, int y) {
    int code = INSIDE;
    if (x < x_min)       
        code |= LEFT;
    else if (x > x_max)  
        code |= RIGHT;
    if (y < y_min)       
        code |= TOP;
    else if (y > y_max)  
        code |= BOTTOM;
    return code;
}

// Function to perform Cohen-Sutherland Clipping
void cohenSutherlandClip(int x1, int y1, int x2, int y2) {
    int code1 = computeCode(x1, y1);
    int code2 = computeCode(x2, y2);
    int accept = 0;

    while (1) {
        if ((code1 == 0) && (code2 == 0)) {
            // Both endpoints inside window
            accept = 1;
            break;
        } else if (code1 & code2) {
            // Both endpoints share an outside region, line is totally outside
            break;
        } else {
            // Line partially inside, calculate intersection
            int code_out;
            float x, y; // Using float here prevents the 16-bit integer overflow!

            // At least one endpoint is outside, pick it
            if (code1 != 0)
                code_out = code1;
            else
                code_out = code2;

            // Find intersection point. 
            // We cast to (float) to prevent overflow during multiplication in Turbo C
            if (code_out & TOP) {
                x = x1 + (float)(x2 - x1) * (y_min - y1) / (y2 - y1);
                y = y_min;
            } else if (code_out & BOTTOM) {
                x = x1 + (float)(x2 - x1) * (y_max - y1) / (y2 - y1);
                y = y_max;
            } else if (code_out & RIGHT) {
                y = y1 + (float)(y2 - y1) * (x_max - x1) / (x2 - x1);
                x = x_max;
            } else if (code_out & LEFT) {
                y = y1 + (float)(y2 - y1) * (x_min - x1) / (x2 - x1);
                x = x_min;
            }

            // Replace outside point with intersection point and update code
            if (code_out == code1) {
                x1 = (int)x; 
                y1 = (int)y;
                code1 = computeCode(x1, y1);
            } else {
                x2 = (int)x; 
                y2 = (int)y;
                code2 = computeCode(x2, y2);
            }
        }
    }

    if (accept) {
        setcolor(WHITE);
        line(x1, y1, x2, y2);
        outtextxy(10, 320, "Line Clipped and Drawn in WHITE.");
    } else {
        outtextxy(10, 320, "Line completely outside. Not drawn.");
    }
}

void main() {
    int gd = DETECT, gm;
    // Test Line Coordinates
    int x1 = 50, y1 = 50, x2 = 450, y2 = 250; 
    
    initgraph(&gd, &gm, "C:\\TURBOC3\\BGI");
    
    outtextxy(10, 10, "Cohen-Sutherland Line Clipping");
    
    // Draw clipping window
    setcolor(GREEN);
    rectangle(x_min, y_min, x_max, y_max);
    
    // Draw original unclipped line in RED
    setcolor(RED);
    line(x1, y1, x2, y2);
    outtextxy(10, 30, "Original Line (RED). Press any key to clip...");
    
    getch();
    cleardevice();
    
    // Redraw window and perform clipping
    setcolor(GREEN);
    rectangle(x_min, y_min, x_max, y_max);
    cohenSutherlandClip(x1, y1, x2, y2);
    
    getch();
    closegraph();
}