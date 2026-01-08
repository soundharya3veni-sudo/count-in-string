#include <stdio.h>
int main() {
    //Your Code goes here!

    int a, b, temp;

    scanf("%d %d", &a, &b);

    while (b != 0) {
        temp = b;
        b = a % b;
        a = temp;
    }

    printf("%d", a);
    return 0;
}

