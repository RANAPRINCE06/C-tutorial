#include <stdio.h>

#define PI 3.14159
#define AREA(radius)(PI*(radius)*(radius))

int main() {
    float r, area;

    printf("Enter the radius of the circle: ");
    scanf("%f",&r);

    area = AREA(r);

    printf("Area of the circle=%.2f",area);

    return 0;
}
