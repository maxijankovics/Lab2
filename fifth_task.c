#include <stdio.h>

int main() {
    
    int i, lenght;
    printf("Indicate the lenght of the line: ");
    scanf("%d", &lenght);

    printf("+");
    for(i=1; i<=lenght; i++) {
        printf("-");
    }
    printf("+");

}