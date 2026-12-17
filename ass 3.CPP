#include<stdio.h>
#include<conio.h>
#include<graphics.h>
int xc,yc,x,y,r,p;
int gm,gd=DETECT;

void plotpixel(int x, int y){
	putpixel(xc+x,yc+y,RED);
	putpixel(xc+x,yc-y,RED);
	putpixel(xc-x,yc-y,RED);
	putpixel(xc-x,yc+y,RED);
	putpixel(xc+y,yc+x,RED);
	putpixel(xc+y,yc-x,RED);
	putpixel(xc-y,yc-x,RED);
	putpixel(xc-y,yc+x,RED);
}
void main(){
	initgraph(&gd,&gm,"C:\\turboc3\\bgi");
	printf("Enter the Center Coordinates Of The Circle:\n");
	scanf("%d %d",&xc,&yc);
	printf("Enter the Radius Of The Circle:\n");
	scanf("%d",&r);
	printf("%d",r);
	x=0;
	y=r;
	plotpixel(x,y);
	p=3-2*r;
	while(x<y){
		if(p<0){
			x=x+1;
			y=y;
			p=p+2+4*x;
		}
		else{
			x=x+1;
			y=y-1;
			p=p+2+4*x-4*y;
		}
	plotpixel(x,y);
	}
	getch();
}
