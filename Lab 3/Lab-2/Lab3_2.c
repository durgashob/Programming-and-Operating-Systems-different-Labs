
#include <stdio.h>
#include <stdlib.h>

int global_var = 150;

int bss_var;

int main() {

    int local_var = 30;

    static int local_static = 20;

    int *heap_var = (int *)malloc(sizeof(int));

    if (heap_var == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }

    *heap_var = 500;

    printf("======= Variable Addresses =======\n\n");

    printf("global_var:       %p (Data)\n", (void *)&global_var);

    printf("bss_var:          %p (BSS)\n", (void *)&bss_var);

    printf("local_var:        %p (Stack)\n", (void *)&local_var);

    printf("local_static:     %p (Data/BSS)\n", (void *)&local_static);

    printf("heap_var pointer: %p (Stack)\n", (void *)&heap_var);

    printf("*heap_var:        %p (Heap)\n", (void *)heap_var);

    printf("\nValue in heap: %d\n", *heap_var);

    free(heap_var);

    return 0;
}
