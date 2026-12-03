
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    int playAgain = 1;

    srand(time(0));

    printf("================================\n");
    printf("     NUMBER GUESSING GAME\n");
    printf("================================\n");

    while (playAgain == 1)
    {
        int difficulty;
        int maxNumber;
        int maxAttempts = 7;
        int guessedNumber;
        int randomNumber;
        int guesses = 0;
        int score = 0;
        int hintUsed = 0;
        int won = 0;
        int multiplier;

        printf("\nSelect Difficulty:\n");
        printf("1. Easy   (1-50)\n");
        printf("2. Medium (1-100)\n");
        printf("3. Hard   (1-500)\n");

        printf("\nEnter your choice: ");

        if (scanf("%d", &difficulty) != 1)
        {
            printf("Invalid input!\n");
            return 1;
        }

        if (difficulty == 1)
        {
            maxNumber = 50;
            multiplier = 1;
        }
        else if (difficulty == 2)
        {
            maxNumber = 100;
            multiplier = 2;
        }
        else if (difficulty == 3)
        {
            maxNumber = 500;
            multiplier = 3;
        }
        else
        {
            printf("Invalid difficulty!\n");
            continue;
        }

        randomNumber = (rand() % maxNumber) + 1;

        printf("\nGame Started!\n");
        printf("Guess a number between 1 and %d\n", maxNumber);
        printf("You have only 7 attempts.\n");

        while (guesses < maxAttempts)
        {
            printf("\nAttempts remaining: %d\n",
                   maxAttempts - guesses);

            printf("Enter your guess (0 for hint): ");

            if (scanf("%d", &guessedNumber) != 1)
            {
                printf("Invalid input!\n");
                return 1;
            }

            // Hint system
            if (guessedNumber == 0)
            {
                if (hintUsed == 0)
                {
                    if (randomNumber % 2 == 0)
                    {
                        printf("Hint: The number is EVEN.\n");
                    }
                    else
                    {
                        printf("Hint: The number is ODD.\n");
                    }

                    hintUsed = 1;
                }
                else
                {
                    printf("Hint already used!\n");
                }

                continue;
            }

            // Range validation
            if (guessedNumber < 1 ||
                guessedNumber > maxNumber)
            {
                printf("Enter a number within the range!\n");
                continue;
            }

            guesses++;

            if (guessedNumber > randomNumber)
            {
                printf("Lower number please!\n");
            }
            else if (guessedNumber < randomNumber)
            {
                printf("Higher number please!\n");
            }
            else
            {
                printf("\nCongratulations! You won!\n");
                won = 1;
                break;
            }
        }

        // Result and score
        if (won == 1)
        {
            score = (maxAttempts - guesses + 1)
                    * 10 * multiplier;

            printf("\nYou guessed the number in %d guesses!\n",
                   guesses);

            printf("Your score: %d\n", score);
        }
        else
        {
            printf("\nGame Over!\n");
            printf("The correct number was: %d\n",
                   randomNumber);

            printf("Your score: 0\n");
        }

        // Play again
        printf("\nDo you want to play again?\n");
        printf("1. Yes\n");
        printf("2. No\n");
        printf("Enter choice: ");

        if (scanf("%d", &playAgain) != 1)
        {
            printf("Invalid input!\n");
            return 1;
        }

        if (playAgain != 1)
        {
            playAgain = 0;
        }
    }

    printf("\n================================\n");
    printf("       THANKS FOR PLAYING!\n");
    printf("================================\n");

    return 0;
}
