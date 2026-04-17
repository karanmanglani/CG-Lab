#include <graphics.h>
#include <stdio.h>
#include <conio.h>
#include <math.h>

// Define an edge structure for the cube
struct Edge { int p1, p2; };

// 8 vertices of a standard 3D cube
float vertices[8][3] = {
    {50, 50, 50},   {150, 50, 50},   {150, 150, 50},   {50, 150, 50},     // Front face
    {50, 50, 150},  {150, 50, 150},  {150, 150, 150},  {50, 150, 150}     // Back face
};

// 12 edges connecting the vertices
struct Edge edges[12] = {
    {0,1}, {1,2}, {2,3}, {3,0}, // Front
    {4,5}, {5,6}, {6,7}, {7,4}, // Back
    {0,4}, {1,5}, {2,6}, {3,7}  // Connecting lines
};

// Function to project 3D coordinates to 2D screen and draw
void drawCube(float v[8][3]) {
    int i, x1, y1, x2, y2;
    for (i = 0; i < 12; i++) {
        // Simple oblique projection: x_proj = x + z * 0.3, y_proj = y + z * 0.3
        x1 = v[edges[i].p1][0] + v[edges[i].p1][2] * 0.3;
        y1 = v[edges[i].p1][1] + v[edges[i].p1][2] * 0.3;
        
        x2 = v[edges[i].p2][0] + v[edges[i].p2][2] * 0.3;
        y2 = v[edges[i].p2][1] + v[edges[i].p2][2] * 0.3;
        
        line(x1, y1, x2, y2);
    }
}

void main() {
    int gd = DETECT, gm;
    int i;
    float temp_v[8][3];
    float tx = 100, ty = 50, tz = 0; // Translation factors
    float sx = 1.5, sy = 1.5, sz = 1.5; // Scaling factors
    float angle = 45.0, rad;
    
    initgraph(&gd, &gm, "C:\\TURBOC3\\BGI");
    rad = angle * (3.14159 / 180.0);
    
    // --- ORIGINAL ---
    outtextxy(10, 10, "Original 3D Cube. Press key to Translate...");
    drawCube(vertices);
    getch(); cleardevice();
    
    // --- 1. 3D TRANSLATION ---
    for (i = 0; i < 8; i++) {
        temp_v[i][0] = vertices[i][0] + tx;
        temp_v[i][1] = vertices[i][1] + ty;
        temp_v[i][2] = vertices[i][2] + tz;
    }
    outtextxy(10, 10, "Translated 3D Cube. Press key to Scale...");
    drawCube(temp_v);
    getch(); cleardevice();
    
    // --- 2. 3D SCALING ---
    for (i = 0; i < 8; i++) {
        temp_v[i][0] = vertices[i][0] * sx;
        temp_v[i][1] = vertices[i][1] * sy;
        temp_v[i][2] = vertices[i][2] * sz;
    }
    outtextxy(10, 10, "Scaled 3D Cube. Press key to Rotate...");
    drawCube(temp_v);
    getch(); cleardevice();
    
    // --- 3. 3D ROTATION (Around Y-Axis) ---
    // x' = x*cos(A) + z*sin(A)
    // z' = -x*sin(A) + z*cos(A)
    // y' = y
    for (i = 0; i < 8; i++) {
        // Offset to origin for rotation, then move back
        float x_shift = vertices[i][0] - 100;
        float z_shift = vertices[i][2] - 100;
        
        temp_v[i][0] = 100 + (x_shift * cos(rad) + z_shift * sin(rad));
        temp_v[i][1] = vertices[i][1];
        temp_v[i][2] = 100 + (-x_shift * sin(rad) + z_shift * cos(rad));
    }
    outtextxy(10, 10, "Rotated 3D Cube (Y-axis). Press key to Exit.");
    drawCube(temp_v);
    
    getch();
    closegraph();
}