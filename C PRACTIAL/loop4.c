#include <stdio.h>
int main() {
    float distance, total = 0;
    int i;
    for(i = 1; i <= 30; i++) {
        printf("Enter distance walked on day %d(km): ", i);
        scanf("%f", &distance);
        total += distance; 
    }
    printf("\nTotal distance walked = %.2f km\n", total);
    return 0;
}