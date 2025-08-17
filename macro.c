#include <stdio.h>

#define PI 3.14159
#define AREA_OF_CIRCLE(r) (PI * (r) * (r))
#define MAX(a, b) ((a) > (b) ? (a) : (b))

int main() {
    double radius = 5.0;
    printf("Area: %.2f\n", AREA_OF_CIRCLE(radius));

    int x = 10, y = 20;
    printf("Max: %d\n", MAX(x, y));

    return 0;
}
