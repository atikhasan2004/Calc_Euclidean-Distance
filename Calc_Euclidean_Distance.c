#include<stdio.h>
#include<math.h>
int main()
{
    float x1,x2,y1,y2,x,y,Z,A;
    printf("Enter the value of x1: ");
    scanf("%f",&x1);
    printf("Enter the value of x2: ");
    scanf("%f",&x2);
    x=(x1-x2)*(x1-x2);
    printf("\nEnter the value of x: %.2f\n",x);
    printf("\nEnter the value of y1: ");
    scanf("%f",&y1);
    printf("Enter the value of y2: ");
    scanf("%f",&y2);
    y=(y1-y2)*(y1-y2);
    printf("\nEnter the value of y: %.2f\n",y);
    Z=(x+y);
    A = sqrt(Z); // sqrt = Square root
    printf("\nEnter of Euclidean Distance: %.2f",A);
    return 0;
}
