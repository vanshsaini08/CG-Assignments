#include<stdio.h>
#include<conio.h>
#include<graphics.h>

const int LEFT=1;
const int RIGHT=2;
const int BOTTOM=4;
const int TOP=8;
const int INSIDE=0;
int gd=DETECT,gm;
long x1,y1,m,x2,y2,xmin=100.0,xmax=400.0,ymax=400.0,ymin=100.0;
int code1, code2;
int computecode,accept;
int getcode(long x1,long y1){
	int code=INSIDE;
	if(x1<xmin)
		code=LEFT;
	if(x1>xmax)
		code=RIGHT;
	if(y1>ymax)
		code=TOP;
	if(y1<ymin)
		code=BOTTOM;
	return code;
}
void main(){
	initgraph(&gd,&gm,"c://turboc3//bgi");
	printf("enter the line coordinates \n");
	scanf("%ld %ld %ld %ld",&x1,&y1,&x2,&y2);
	code1=getcode(x1,y1);
	code2=getcode(x2,y2);
	printf("code1=%d,code2=%d\n",code1,code2);
	rectangle(xmin,ymin,xmax,ymax);
	line(x1,y1,x2,y2);
	accept=0;
	while(1){

	if(code1==0 && code2==0){
		accept=1;
		break;
	}
	else if(code1 & code2)
		break;
	else{
		long x,y;
		int computecode;
		if(code1!=0)
			computecode=code1;
		else
			computecode=code2;

			if(computecode & TOP){
				y=ymax;
				x=x1+(x2-x1)*(ymax-y1)/(y2-y1);
			}
			else if(computecode & BOTTOM){
				y=ymin;
				x=x1+(x2-x1)*(ymin-y1)/(y2-y1);
			}
			else if(computecode & RIGHT){
				x=xmax;
				y=y1+(y2-y1)*(xmax-x1)/(x2-x1);
			}
			else{
				x=xmin;
				y=y1+(y2-y1)*(xmax-x1)/(x2-x1);
			}

			if(computecode==code1){
				x1=x;
				y1=y;
				code1=getcode(x1,y1);
			}
			else{
				x2=x;
				y2=y;
				code2=getcode(x2,y2);
			}
		}
	}
	if(accept==1){
		setcolor(RED);
		printf("line is accepted \n");
		printf("x1=%ld,y1=%ld,x2=%ld,y2=%ld\n",x1,y1,x2,y2);
		line(x1,y1,x2,y2);
	}
	else
		printf("line is rejected \n");
getch();
closegraph();
}

