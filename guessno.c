
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int number, guess;

    // Random number generator initialize
    srand(time(0));

    // Generate random number between 1 to 100
    number = rand() % 100 + 1;

    printf("Guess the number between 1 and 100\n");

    // Loop until correct guess
    do {
        printf("Enter your guess: ");
        scanf("%d", &guess);

        if (guess > number) {
            printf("Too High! Try Again.\n");
        }
        else if (guess < number) {
            printf("Too Low! Try Again.\n");
        }
        else {
            printf("Congratulations! You guessed the correct number.\n");
        }

    } while (guess != number);

    return 0;
}

