#include<stdio.h>
#include<graphics.h>
#include<conio.h>
int gm,gd=DETECT;
int xc,yc,rx,ry;
long p,x,y;
void plotpixel(int x,int y){
	putpixel(xc+x,yc+y,RED);
	putpixel(xc+x,yc-y,RED);
	putpixel(xc-x,yc+y,RED);
	putpixel(xc-x,yc-y,RED);
}
void main(){
	initgraph(&gd,&gm,"C:\\turboc3\\bgi");
	printf("Enter the Center Coordinates: \n");
	scanf("%ld %ld",&xc,&yc);
	printf("Enter the radius: \n");
	scanf("%ld %ld",&rx,&ry);
	x=0;
	y=ry;
	plotpixel(x,y);
	p=ry*ry+(rx*rx)/4-rx*rx*ry;
	while(2*ry*ry*x<2*rx*rx*y){
	if(p<0){
	x=x+1;
	y=y;
	p=p+2*ry*ry*x+ry*ry;
	}
	else{
	x=x+1;
	y=y-1;
	p=p+2*ry*ry*x+ry*ry-2*rx*rx*y;
	}
	plotpixel(x,y);
	}
	p=ry*ry*(x+0.5)*(x+0.5)+rx*rx*(y-1)*(y-1)-rx*rx*ry*ry;

	while(y>0){
	if(p>0){
	x=x;
	y=y-1;
	p=p-2*rx*rx*y+rx*rx;
	}
	else{
	x=x+1;
	y=y-1;
	p=p-2*rx*rx*y+rx*rx+2*ry*ry*x;
	}
	plotpixel(x,y);
	}
	getch();
	}	
