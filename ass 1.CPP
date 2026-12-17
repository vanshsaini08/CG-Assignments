#include<stdio.h>
#include<conio.h>
#include<graphics.h>
#include<math.h>

void main(){
int gm,gd=DETECT;
float x1,y1,x2,y2,dx,dy,steps,x,y,xinc,yinc;
int i;
	initgraph(&gd,&gm,"C:\\turboc3\\bgi");
	printf("Enter the first Coordinates fo the (x1,y2): ");
	scanf("%f %f",&x1,&y1);
	printf("Enter the second coordinates of line(x2,y2): ");
	scanf("%f %f",&x2,&y2);
	dx=x2-x1;
	dy=y2-y1;
	if(abs(dx)>=abs(dy))
	steps=abs(dx);
	else
	steps=abs(dy);
	xinc=dx/steps;
	yinc=dy/steps;
	x=x1;
	y=y1;
	putpixel(x,y,WHITE);
	for(i=1;i<=steps;i++){
	x=x+xinc;
	y=y+yinc;
	putpixel(x,y,WHITE);
	}
	getch();
	closegraph();
}
