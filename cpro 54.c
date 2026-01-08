#include <stdio.h>
#include<ctype.h>
int main() {
    char str[100];
    int i;
    scanf("%s",str);
    for (i =0; str[i] != '\0'; i++){
        str[i]= tolower(str[i]);
    }
    printf("%s", str);
    return 0;
}