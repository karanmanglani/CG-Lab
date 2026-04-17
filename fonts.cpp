#include <graphics.h>
#include <conio.h>

void main() {
    int gd = DETECT, gm;
    
    // Initialize graphics mode
    initgraph(&gd, &gm, "C:\\TURBOC3\\BGI");
    
    // 1. Default Font
    settextstyle(DEFAULT_FONT, HORIZ_DIR, 1);
    outtextxy(50, 50, "This is the Default Font");
    
    // 2. Triplex Font (larger size)
    settextstyle(TRIPLEX_FONT, HORIZ_DIR, 3);
    outtextxy(50, 100, "This is Triplex Font");
    
    // 3. Sans Serif Font
    settextstyle(SANS_SERIF_FONT, HORIZ_DIR, 3);
    outtextxy(50, 150, "This is Sans Serif Font");
    
    // 4. Gothic Font
    settextstyle(GOTHIC_FONT, HORIZ_DIR, 4);
    outtextxy(50, 200, "This is Gothic Font");
    
    // 5. Vertical Text (using Default Font)
    settextstyle(DEFAULT_FONT, VERT_DIR, 2);
    outtextxy(400, 50, "Vertical Text");
    
    getch();
    closegraph();
}