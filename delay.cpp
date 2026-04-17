#include <graphics.h>
#include <conio.h>

// Custom delay function using nested for loops
void customDelay(long int seconds) {
    long int i, j;
    for (i = 0; i < seconds; i++) {
        for (j = 0; j < 90000000; j++) {
            // Do nothing, just consume CPU cycles
        }
    }
}

void main() {
    int gd = DETECT, gm;
    int x = 100, y = 200;
    
    initgraph(&gd, &gm, "C:\\TURBOC3\\BGI");
    
    outtextxy(10, 10, "Custom Delay Function Demonstration");
    customDelay(1); 
    outtextxy(10, 30, "Text after delay");
    
    getch();
    closegraph();
}