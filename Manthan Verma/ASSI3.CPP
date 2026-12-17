#include<stdio.h>
#include<conio.h>
#include<graphics.h>
 int xc,yc, x, y, r, p;
 int gm, gd = DETECT;
 void plotpixel(int x, int y){
	putpixel(xc + x, yc+y, WHITE);
	putpixel(xc + x, yc-y, WHITE);
	putpixel(xc - x, yc+y, WHITE);
	putpixel(xc - x, yc-y, WHITE);
	putpixel(xc + y, yc+x, WHITE);
	putpixel(xc + y, yc-x, WHITE);
	putpixel(xc - y, yc+x, WHITE);
	putpixel(xc - y, yc-x, WHITE);
	}
 void main()
 {
 initgraph(&gd, &gm, "C:\\turboc3\\bgi");
 printf("enter the center coordinate of the circle:\n");
 scanf("%d %d", &xc, &yc);
 printf("enter the radius of the center: \n");
 scanf("%d", &r);
	x= 0;
	y = r;
	plotpixel(x,y);
	p = 3 - 2*r;
	while(x < y){
	    if(p < 0){
		     x = x+1;
		     y = y;
		     p = p+ 2 + 4*x;
		     }
	    else{
		    x = x+1;
		    y =y-1;
		    p = p+2+ 4*x - 4*y;
		    }
	    plotpixel(x,y);
	    }
	 getch();
	}


