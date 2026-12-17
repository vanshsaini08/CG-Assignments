#include<stdio.h>
#include<conio.h>#include<graphics.h>
#include<math.h>

void main(){
int gm,gd=DETECT;
int x1,y1,x2,y2,dx,dy,abs_dx,abs_dy,p,x,y,xinc,yinc;

	initgraph(&gd,&gm,"C:\\turboc3\\bgi");
	printf("Enter the first coordinate of the line(x1,y1): ");
	scanf("%d %d",&x1,&y1);
	printf("Enter the Second Coordinate Of the line(x2,y2): ");
	scanf("%d %d",&x2,&y2);
	dx=x2-x1;
	dy=y2-y1;
	abs_dx=abs(dx);
	abs_dy=abs(dy);
	xinc=dx/abs_dx;
	yinc=dy/abs_dy;
	x=x1;
	y=y1;
	putpixel(x,y,WHITE);
	if(dx>=dy){
	p=(2*abs_dy)-abs_dx;
	do{
	if(p<0){
	x=x+xinc;
	y=y;
	p=p+(2*abs_dy);
	}
	else{
	x=x+xinc;
	y=y+yinc;
	p=p+(2* abs_dy)-(2*abs_dx);
	}
	putpixel(x,y,WHITE);
	}
	while(x!=x2);
	}
	else{
	p=(2*abs_dx)-abs_dy;
	do{
	if(p<0){
	x=x;
	y=y+yinc;
	p=p+(2*abs_dx);
	}
	else{
	x=x+xinc;
	y=y+yinc;
	p=p+(2*abs_dx)-(2*abs_dy);
	}
	putpixel(x,y,WHITE);
	}while(y!=y2);
	}
	getch();
	closegraph();
}
