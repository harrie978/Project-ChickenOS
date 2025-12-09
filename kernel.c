#include <stdio.h>

void kernel_main() {
    printf("Welcome to ChickenOS! [Debug Mode] Copyright Harrie978 Tech 2025\n");

    for (int i = 0; i < 5; i++) {
        printf("Kernel loop iteration: %d\n", i);
    }
}

int main() {
    kernel_main();
    return 0;
}
