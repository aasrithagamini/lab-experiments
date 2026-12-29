#include <stdio.h>
#define PI 3.14
#define CIRCLE_AREA(r) ((PI) * (r) * (r))
#define RECT_PERIMETER(length, width) (2.0 * ((length) + (width)))
int main(void) {
    double radius;
    double length, width;
    printf("Enter radius of the circle: ");
    if (scanf("%lf", &radius) != 1 || radius < 0.0) {
        printf("Invalid radius.\n");
        return 1;
    }
    printf("Enter length and width of the rectangle: ");
    if (scanf("%lf %lf", &length, &width) != 2 || length < 0.0 || width < 0.0) {
        printf("Invalid length or width.\n");
        return 1;
    }
    double area = CIRCLE_AREA(radius);
    double perimeter = RECT_PERIMETER(length, width);
    printf("Area of circle: %.4f\n", area);
    printf("Perimeter of rectangle: %.4f\n", perimeter);
}
