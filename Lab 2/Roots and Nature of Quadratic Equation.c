#include <stdio.h>
#include<math.h>
	int main(){
	float a,b,c,D,x,y;
printf("Enter coefficients a, b and c: ");
scanf("%f%f%f",&a,&b,&c);
	D = (b*b)-4*a*c;

if(D>0)
{
	x=(-b+sqrt(D))/(2*a);
	y=(-b-sqrt(D))/(2*a);
	printf("root1 = %.2f and root2 = %.2f",x,y);
}
else if (D==0)
{
	x=-b/(2*a);
printf("root1 = root2 = %.2f",x);
}
else
{
	x=-b/(2*a);
	y=sqrt(-D)/(2*a);
	printf("root1 = %.2f+%.2fi and root2 = %.2f-%.2fi",x,y,x,y);
}
return 0;
}

