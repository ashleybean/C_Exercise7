#include <stdio.h>

int main() {
    int num = 7;
    float castedNum = (float) num;  // explicit cast

    printf("Integer value: %d\n", num);
    printf("After casting to float: %.2f\n", castedNum);

    return 0;
}
