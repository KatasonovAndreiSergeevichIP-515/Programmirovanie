#include <stdlib.h>
#include <stdio.h>
int main(int argc, char** argv) {
 int a = atoi(argv[1]);
 int b = atoi(argv[2]);
 int summa = 0;
 for (; a <= b; a = a + 1) {
    summa = summa + a;
 }
 printf("%d", summa);
 return 0;
}
