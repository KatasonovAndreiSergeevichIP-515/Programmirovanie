#include <stdlib.h>
int main(int argc, char** argv) {
 int a = atoi(argv[1]);
 int b = atoi(argv[2]);
 int c = atoi(argv[3]);
 int d = atoi(argv[4]);
    if (a > c && a > d && b > c && b > d){
        printf("Наибольшие числа: %d %d", a, b);
    }
    if (b > a && b > d && c > a && c > d){
        printf("Наибольшие числа: %d %d", b, c);
    }
    if (c > a && c > b && d > a && d > b){
        printf("Наибольшие числа: %d %d", c, d);
    }
    if (d > b && d > c && a > b && a > c){
        printf("Наибольшие числа: %d %d", d, a);
    }
    if (b > a && b > c && d > a && d > c){
        printf("Наибольшие числа: %d %d", b, d);
    }
    if (c > b && c > d && a > b && a > d){
        printf("Наибольшие числа: %d %d", c, a);
    }
}