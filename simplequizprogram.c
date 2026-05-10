#include <stdio.h>

int main() {
    char ans, correct[] = {'B', 'C', 'A'};
    int score = 0;

    printf("1. Capital of India?\nA.Mumbai B.Delhi C.Chennai\n");
    scanf(" %c", &ans);
    if(ans == correct[0]) score++;

    printf("\n2. C is a?\nA.OS B.Game C.Language\n");
    scanf(" %c", &ans);
    if(ans == correct[1]) score++;

    printf("\n3. 2 + 2 = ?\nA.4 B.5 C.6\n");
    scanf(" %c", &ans);
    if(ans == correct[2]) score++;

    printf("\nYour Score = %d/3", score);

    return 0;
}
