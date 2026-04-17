#include <graphics.h>
#include <conio.h>

void main() {
    int gd = DETECT, gm;
    int midX, midY;
    
    initgraph(&gd, &gm, "C:\\TURBOC3\\BGI");
    
    // Get the center coordinates of the screen
    midX = getmaxx() / 2;
    midY = getmaxy() / 2;
    
    outtextxy(10, 10, "Drawing a point (pixel)");
    outtextxy(10, 25, "Look closely at the center and around the screen!");
    
    // Drawing a single point exactly in the middle of the screen
    // RED is the color constant
    putpixel(midX, midY, RED);
    
    // Drawing a few more pixels just to show them clearly
    putpixel(midX + 20, midY - 20, GREEN);
    putpixel(midX - 20, midY + 20, YELLOW);
    putpixel(midX + 40, midY + 10, CYAN);
    
    getch();
    closegraph();
}