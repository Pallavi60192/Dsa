#include <stdio.h>

void constantTime() {
    int array[] = {1, 2, 3, 4, 45, 35};
    printf("%d\n", array[0]);
}

int main() {
    constantTime();
    return 0;
}
