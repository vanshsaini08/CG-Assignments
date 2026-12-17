#include <graphics.h>
#include <conio.h>
#include <dos.h>

int main()
{
    int gd = DETECT, gm;
    int i, j;

    initgraph(&gd, &gm, "C:\\TURBOC3\\BGI");

    for(i = 0; i < 600; i++)
    {
        cleardevice();

        setcolor(WHITE);
        line(0, 400, 640, 400);
        line(0, 400, 640, 420);

        for(j = 0; j < 640; j += 80)
        {
             line(j, 410, j + 40, 410);
        }

        setcolor(RED);

        rectangle(100+i, 330, 250+i, 380);

        line(130+i, 330, 155+i, 290);
        line(155+i, 290, 215+i, 290);
        line(215+i, 290, 240+i, 330);
        setcolor(WHITE);
        line(160+i, 295, 160+i, 325);
        line(160+i, 325, 205+i, 325);
        line(205+i, 325, 205+i, 295);
        setcolor(WHITE);

         circle(135+i, 380, 20);

    circle(220+i, 380, 20);

    setcolor(YELLOW);
    circle(135+i, 380, 20);
    circle(220+i, 380, 20);

    delay(30);     
    }
}
    
   