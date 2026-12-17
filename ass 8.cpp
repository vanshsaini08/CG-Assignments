#include<stdio.h>
#include<graphics.h>
#include<conio.h>
#include<math.h>

#define LEFT 1
#define RIGHT 2
#define BOTTOM 4
#define TOP 8
int xmin, ymin, xmax, ymax ,gd=DETECT,gm;
float xm ,ym;

int getcode(float x, float y)
{
    int code = 0 ;
    if(x<xmin)
        code |= LEFT;
    else if(x>xmax)
        code |= RIGHT;
    else if(y<ymin)
        code |= BOTTOM;
    else if(y>ymax)
        code |= TOP;
    return code;
}
void midpointClip(float x1 , float y1 , float x2, float y2){
    int code1 = getcode(x1,y1);
    int code2 = getcode(x2,y2);
    if (!(code1 | code2)){
        line((int)x1 , (int)y1 , (int)x2 , (int)y2);
    return;
    }
    if (code1 & code2)
        return;
    if (fabs(x2 - x1)< 1 && fabs(y2 - y1)< 1)
        return;

    xm = (x1 + x2) / 2;
    ym = (y1 + y2) / 2;
    midpointClip(x1 , y1 , xm ,ym);
    midpointClip(xm , ym , x2 , y2);
}

int main(){
    float x1 ,y1 , x2, y2;
    printf("Enter clipping window xmin ymin xmax ymax:  ");
    scanf("%d%d%d%d" , &xmin ,&ymin , &xmax , &ymax);

    printf("Enter line endpoints x1 y1 x2 y2 :  ");
    scanf("%f%f%f%f" , &x1 ,&y1 ,&x2 ,&y2);

    initgraph(&gd ,&gm, "c://turboc3//bgi");
    rectangle(xmin,ymin,xmax ,ymax);
    midpointClip(x1,y1,x2,y2);
    getch();
    closegraph();

    return 0;
}
