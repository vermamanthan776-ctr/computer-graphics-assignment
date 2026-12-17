#include<stdio.h>
#include<graphics.h>
#include<conio.h>
float x1,y1,x2,y2,xmin,ymin,xmax,ymax,cx1,cx2,cy1,cy2;
float p[4],q[4],r[4],u1,u2;
float dx,dy;
int gd=DETECT,gm,i,j;
void main(){
initgraph(&gd,&gm,"c:\\turboc3\\bgi");
printf("enter the windows coordinate\n");
scanf("%f%f%f%f",&xmin,&ymin,&xmax,&ymax);
rectangle(xmin, ymin,xmax,ymax);
printf("enter the line corrdinated\n");
scanf("%f%f%f%f", &x1,&y1,&y1,&x2,&y2);
line(x1,y1,x2,y2);
dx=x2-x1;
dy=y2-y1;
p[0]=-dx;
p[1]= dx;
p[2]=-dy;
p[3]=dy;
q[0]=x1-xmin;
q[1]=xmax-x1;
q[2]=y1-ymin;
q[3]=ymax-y1;
r[0]=q[0]/p[0];
r[1]=q[1]/p[1];
r[2]=q[2]/p[2];
r[3]=q[3]/p[3];
u1 = 0.0;
u2 = 1.1;
for(i=0,j=1;i<4;i++){
if(p[i]<0){
if(r[i]>u1)
u1=r[i];
}
if(p[i]>0){
if(r[i]<u2)
u2=r[i];
}
}
if(u1>u2)
printf("line is rejected\n");
else{
printf("line is accepted\n");
cx1=x1+u1*dx;
cy1=y1+u1*dy;
cx2=x1+u2*dx;
cy2=y1+u2*dy;
printf("cx1=%f.cy1=%f.cx2=%f,cy2=%f",cx1,cy1,cx2,cy2);
}
setcolor(GREEN);
line(cx1,cy1,cx2,cy2);
getch();
}