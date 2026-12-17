#include <stdio.h>
#include <conio.h>
#include <graphics.h>
#include <math.h>

int main()
{
int gd=DETECT, gm;
int x1=100, y1=100;
int x2=150, y2=100;
int x3=125, y3=150;
int choice, tx, ty;
float sx, sy, angle, rad;
int a,b,c,d,e,f,flag=1;
initgraph(&gd,&gm,"C:\\turboc3\\bgi");
while(flag==1){
printf("2D TRANSFORMATION");
printf("\n1. Translation");
printf("\n2. Scaling");
printf("\n3. Rotation");
printf("\n4. Exit");
printf("\n Enter your choice:");
scanf("%d",&choice);

//original Triangle
setcolor(WHITE);
line(x1,y1,x2,y2);
line(x2,y2,x3,y3);
line(x3,y3,x1,y1);

switch(choice)
{
	case 1:
		printf("Enter tx and ty: ");
		scanf("%d%d",&tx,&ty);

		setcolor(YELLOW);
		line(x1+tx,y1+ty,x2+tx,y2+ty);
		line(x2+tx,y2+ty,x3+tx,y3+ty);
		line(x3+tx,y3+ty,x1+tx,y1+ty);
		break;

	case 2:
		printf("Enter sx and sy: ");
		scanf("%f%f",&sx,&sy);

		setcolor(GREEN);
		line(x1*sx,y1*sy,x2*sx,y2*sy);
		line(x2*sx,y2*sy,x3*sx,y3*sy);
		line(x3*sx,y3*sy,x1*sx,y1*sy);
		break;

	case 3:
		printf("Enter angle : ");
		scanf("%f",&angle);

		rad=angle*3.14159/180;

		a=x1*cos(rad)-y1*sin(rad);
		b=x1*sin(rad)+y1*cos(rad);

		c=x2*cos(rad)-y2*sin(rad);
		d=x2*sin(rad)+y2*cos(rad);

		e=x3*cos(rad)-y3*sin(rad);
		f=x3*sin(rad)+y3*cos(rad);

		setcolor(RED);
		line(a,b,c,d);
		line(c,d,e,f);
		line(e,f,a,b);
		break;
	case 4:
		flag=0;
		break;
	default:
		printf("Invalid Choice");
	}
	}

	getch();
	closegraph();

	return 0;
}

