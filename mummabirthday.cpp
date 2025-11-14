
#include <conio.h>
#include <dos.h>

void drawBorders() {
    // Set a border with colorful lines
    setcolor(RED);
    rectangle(20, 20, 620, 460);
    setcolor(BLUE);
    rectangle(30, 30, 610, 450);
    setcolor(GREEN);
    rectangle(40, 40, 600, 440);
}

void showMessage() {
    // Display a happy birthday message
    setcolor(YELLOW);
    settextstyle(10, 0, 4);  // Fancy font style
    outtextxy(100, 200, "Happy Birthday Mumma!");
}

void drawBalloons() {
    // Draw simple balloons using circles and lines
    setcolor(LIGHTBLUE);
    circle(200, 100, 30); // Balloon 1
    line(200, 130, 200, 180); // String 1
    
    setcolor(LIGHTRED);
    circle(300, 120, 30); // Balloon 2
    line(300, 150, 300, 200); // String 2
    
    setcolor(LIGHTGREEN);
    circle(400, 90, 30); // Balloon 3
    line(400, 120, 400, 170); // String 3
}

int main() {
    int gd = DETECT, gm;
    initgraph(&gd, &gm, "C:\\TURBOC3\\BGI");

    drawBorders();   // Draw colorful borders
    showMessage();   // Display message
    drawBalloons();  // Draw some balloons

    getch();  // Wait for a key press
    closegraph();  // Close the graphics mode
    return 0;
}

