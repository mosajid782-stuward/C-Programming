#include<stdio.h>
float squareArea(float side);
float circleArea(float radius);
float rectangleArea(float length,float breadth);
int main () {
    // Do Any Function call..
    float side;
    printf("Enter side:");
    scanf("%f",&side);
    printf("Area is :%.2f\n",squareArea(side));
    return 0;
}
float squareArea(float side) {
    float Area;
    Area= side*side;
    return Area;
}
float circleArea(float radius) {
    return 3.14*radius*radius;
}
float rectangleArea(float length,float breadth) {
    return length*breadth;
}