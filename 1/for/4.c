#include <stdlib.h>
#include <stdio.h>
#include <math.h>
int main(int argc, char** argv) {
 int n = atoi(argv[1]);
 double summa = 0;
 for (int e = 1; e <= n ; e = e + 1) {
    summa = summa + sin(e);
 }
 printf("%f", summa);
}