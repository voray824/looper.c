#include <stdio.h>

int main() {
    char letter;

    printf("Output: ");

    
    for (letter = 'a'; letter <= 'y'; letter = letter + 4) {
        
        if (letter == 'y') {
            printf("%c", letter);
        } else {
            printf("%c, ", letter);
        }
    }

    printf("\n");
    return 0;
}