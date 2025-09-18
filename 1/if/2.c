#include <stdlib.h>
int main(int argc, char** argv) {
 int a = atoi(argv[1]);
 int b = atoi(argv[2]);
 int c = atoi(argv[3]);
 int d = atoi(argv[4]);
 int g = atoi(argv[5]);
 int summa = 0;
 if (a > 0) {
    summa = summa + a;
 }
  if (b > 0) {
    summa = summa + b;
 }
  if (c > 0) {
    summa = summa + c;
 }
  if (d > 0) {
    summa = summa + d;
 }
  if (g > 0) {
    summa = summa + g;
 }
 printf("%d",summa);
 return 0;
}