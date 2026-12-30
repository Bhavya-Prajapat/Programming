#include<stdio.h>//A stefan boltsmann radiation solver for pre-defined standard surfaces.
#include<string.h>
#include<math.h>

#define pi 3.1415926535

char Ar[20];

void Area(void)
{
    printf("what type of surface do you have?\n");
    scanf("%19s",Ar);
    printf("%s(all units are SI\n.I wasnt able to find a way to convert into units automatically, will add it in future)\n",Ar);
}

double area_sphere(double r)
{
return  4*pi*r*r;    
}

double area_cube(double side_c)
{
return 6*side_c*side_c;
}

double area_cuboid(double a,double b,double c)
{
return 2*(a*b+b*c+c*a);
}


int main(void)
{
const double SIGMA = 5.670374419e-8;
double dQ,e,T_o,T_s;
long double T_o_4= pow(T_o,4);
long double T_s_4= pow(T_s,4);


double AREA;
    Area();
    if (strcmp(Ar,"sphere")==0)
    {
        double r;
        printf("Enter the radius of sphere:");
        scanf("%lf",&r);
        AREA = area_sphere(r);
    }
    else if (strcmp(Ar,"cube")==0)
    {
        double side_c;
        printf("Enter the side of cube:");
        scanf("%lf",&side_c);
        AREA = area_cube(side_c);
    }
    else if (strcmp(Ar,"cuboid")==0)
    {
        double a,b,c;
        printf("Enter the sides of the cuboid:");
        scanf("%lf%lf%lf",&a,&b,&c);
        AREA = area_cuboid(a,b,c);
    }
    else
    {
        printf("Provide valid input:");
    }
printf("The area of %s is %lf\n",Ar,AREA);

printf("Enter the temperature of object:");
scanf("%Lf",&T_o);
getchar();
printf("Enter the temperature of surrounding:");
scanf("%Lf",&T_s);
getchar();

printf("what is the material of object?(iron,steel,titanium,black body)");
char material[30];
scanf("%[^\n]",material);
if (strcmp(material,"iron")==0)
{
    e= 0.28;
    
}
else if (strcmp(material,"steel")==0)
{
    e= 0.16;

}
else if (strcmp(material,"titanium")==0)
{
    e= 0.30;
    
}
else if (strcmp(material,"black body")==0)
{
    e= 1;
    
}
else
{
printf("provide valid input");
}


dQ = SIGMA * AREA * e * (pow(T_o, 4) - pow(T_s, 4));
 
printf("The rate of heat flow is:%lf watt",dQ);

return 0;
}
