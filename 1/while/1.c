#include <stdio.h>
#include <stdlib.h>

int main(int argc, char** argv) {
    int b = atoi(argv[1]);
    int summa = 0;
    while (summa < b) {
        summa = summa + 1;
    }
    printf("%d",summa);
}