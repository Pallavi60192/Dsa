#include <stdio.h>

void linearTime() {
    int array[] = {1, 2, 3, 4, 45, 35, 464, 67, 4, 3};
    int length = sizeof(array) / sizeof(array[0]); // Calculate array length

    for (int i = 0; i < length; i++) {
        printf("%d time \t", i + 1);
        printf("%d \n", array[i]);
    }
}

int main() {
    linearTime();
    return 0;
}