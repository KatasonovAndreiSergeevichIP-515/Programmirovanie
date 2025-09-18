#include <stdlib.h>
#include <stdio.h>
#include <math.h>
int main(int argc, char** argv) {
 int x = atoi(argv[1]);
 int n = atoi(argv[2]);
 double summa = 0;
 double nach = 0.18;
 for (int e = 1; e <= n ; e = e + 1) {
    summa = summa + pow(x * nach, e);
    nach = nach + 0.02;
 }
 printf("%f", summa);
}