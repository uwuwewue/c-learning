#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <time.h>


int main(){
    srand(time(NULL));

    bool guessed = false;
    int guess = 0;
    int attempts = 0;
    int min = 1;
    int max = 100;
    int answer = (rand() % (max - min + 1)) + min;

    while (!guessed)
    {
        printf("Guess a number between 1 and 100: \n");
        scanf("%d", &guess);
        attempts++;
        
        if (guess > answer){
            printf("Too high!\n");   
        }
        else if (guess < answer){
            printf("Too low!\n");
        }
        else {
            printf("Congratulations! You won!\n");
            printf("Answer is: %d\n", answer);
            printf("Number of your attempts: %d", attempts);
            guessed = true;
        }
    }
    

    return 0;
}