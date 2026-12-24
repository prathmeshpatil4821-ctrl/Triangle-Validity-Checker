#include <stdio.h>
int main(void) {
    int a,b,c;
    printf("Enter three integer side lengths (1-1000000): ");
    if (scanf("%d%d%d",&a,&b,&c)!=3 || a<1 || b<1 || c<1 || a>1000000 || b>1000000 || c>1000000) {
        puts("Invalid input."); return 1;
    }
    if (a+b<=c || a+c<=b || b+c<=a) puts("Not a triangle.");
    else if (a==b && b==c) puts("Equilateral triangle.");
    else if (a==b || b==c || a==c) puts("Isosceles triangle.");
    else puts("Scalene triangle.");
    return 0;
}
