#include <stdlib.h>
#include <stdio.h>
int main(int argc, char** argv) {
 int a = atoi(argv[1]);
 int b = atoi(argv[2]);
 int proizvedenie = 1;
 for (; a <= b ; a = a + 1) {
    proizvedenie = proizvedenie * a;
 }
 printf("%d", proizvedenie);
}