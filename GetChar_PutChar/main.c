#include <stdio.h>

int main() {
    int c = 0;

    printf("Sign a value\n");
    c = getchar();
    while(c != EOF){
        putchar(c);
        c = getchar();
        printf(" %d\n",EOF);

    }
    return 0;
}
