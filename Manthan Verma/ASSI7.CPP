#include<stdio.h>
#include<conio.h>
#include<graphics.h>
const int LEFT = 1;
const int RIGHT = 2;
const int BOTTOM = 4;
const int TOP=8;
const int INSIDE =0;
int gd = DETECT , gm;
long x1,y1,m,x2,y2,xmin = 100.0,xmax=400.0,ymin=100.0;
int code1,code2;
int computecode,accept;
int getcode( long x1 , long y1){
int getcode
if( code1==0 && code2==0){
accept=1;
break;
}
else if (code1 & code2)
break;
}
else{
long x,y;
intcomputecode=code2;
if(computecode & TOP){
y=ymax;
x=x1+(x2-x1)*(ymax-y1)/(y2-y1);
}
else if(computecode & BUTTOM){
y=ymin;
x=x1+(x2-y1)*(ymin-y1)/(y2-y1);
y=y1+(y2-y1)*(xmin-x1)/(x2-x1);
}
if computecode
y1=y;
code1=getcode(x1,y1);
}
else{
x2=x;
y2=y;
code2=getcode(x2,y2);
}
}
if(accept==1){
setcolor(RED);
printf("line is  accepted"\n);
printf("x1=%ld y1=%/d\n",x1,y1,x2,y2);
line(x1,y1,x2,y2);
else{
	printf("line is rejected\n")
	getch()
	closegraph();
	}