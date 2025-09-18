#include <stdio.h>
#include <stdlib.h>

int main(int argc, char** argv) {
    int b = atoi(argv[1]);
    while (b > 0) {
        b = b - 1;
        printf("%d ",b);
    }
}