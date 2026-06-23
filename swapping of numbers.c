#include <stdio.h>

int main() {
    int a, b, temp;
    printf("enter value of a\n");
    scanf("%d",&a);
    printf("enter value of b\n");
    scanf("%d", &b);

    temp = a;
    a = b;
    b = temp;

    printf("a = %d\nb = %d", a, b);
    return 0;
}