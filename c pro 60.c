#include <stdio.h>
int main() {
    //Your Code goes here!

    int a, b, lcm, max;

    scanf("%d %d", &a, &b);

    max = (a > b) ? a : b;

    while (1) {
        if (max % a == 0 && max % b == 0) {
            lcm = max;
            break;
        }
        max++;
    }

    printf("%d", lcm);

    return 0;
}
