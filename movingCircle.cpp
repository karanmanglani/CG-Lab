#include <graphics.h>
#include <dos.h>
#include <conio.h>

void main() {
    int gd = DETECT, gm;
    int x, y, radius;
    
    // Initialize graphics mode
    initgraph(&gd, &gm, "C:\\TURBOC3\\BGI");
    
    outtextxy(10, 10, "Moving Circle Animation");
    y = getmaxy() / 2; // Keep Y coordinate constant in the middle
    radius = 30;
    
    // Loop to move the circle across the screen
    for (x = radius; x < getmaxx() - radius; x += 5) {
        cleardevice(); // Clear the previous frame
        
        circle(x, y, radius);
        
        // Wait for 20 milliseconds
        delay(20); 
    }
    
    getch();
    closegraph();
}