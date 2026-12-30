#include<stdio.h>
#define PI 3.14
#define AREA(r) (PI*r*r)
#define PERIMETER(l,b) (2*(l+b))

int main(){
    int l1,b1;
    float r1;
    printf("Enter the length and breadth");
    scanf("%d%d",&l1,&b1);
    printf("\nEnter the radius");
    scanf("%f",&r1);

    printf("\nArea of the Circle: %f",AREA(r1));
    printf("\nPerimeter of the Rectangle: %d",PERIMETER(l1,b1));
}