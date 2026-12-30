#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <time.h>

int main() {
    srand(time(NULL));

    bool isRunning = true;

    int multiplierCost = 5;
    int secondDiceCost = 1000;
    int multiplier = 1;
    int coins = 0;
    int response = 0;

    bool twoDices = false;

    while(isRunning){
        printf("---------------------------------------\n");
        printf("What do you want to do? (1. Roll, 2. Shop, 3.Exit)\n");
        scanf("%d", &response);
        
        if (response == 1 && !twoDices){
            int randomNumber = (rand() % 6) + 1;
            printf("---------------------------------------\n");
            printf("\nRolling the dice!");
            printf("\n...");
            printf("\nResult: %d\n", randomNumber);
            coins += randomNumber * multiplier;
            printf("You have %d coins\n", coins);
        }
        else if (response == 1 && twoDices){
            int randomNumber1 = (rand() % 6) + 1;
            int randomNumber2 = (rand() % 6) + 1;
            printf("---------------------------------------\n");
            printf("\nRolling the dices!");
            printf("\n...");
            printf("\nResult: %d and %d\n", randomNumber1, randomNumber2);
            coins += (randomNumber1 + randomNumber2) * multiplier;
            printf("You have %d coins\n", coins);
        }
        else if (response == 2){
            printf("---------------------------------------\n");
            printf("What do you want to buy?\n");
            
            if (!twoDices){
                printf("[1] 2x multiplier -> cost: %d\n", multiplierCost);
                printf("[2] Second Dice -> cost: %d\n", secondDiceCost);
            }
            else{
                printf("[1] 2x multiplier -> cost: %d\n", multiplierCost);
            }
            scanf("%d", &response);
            
            if (response == 1 && coins >= multiplierCost){
                multiplier *= 2;
                coins -= multiplierCost;
                multiplierCost *= 3;
                printf("You bought multiplier successfully! Your current multiplier: %d\n", multiplier);
            }
            else if (response == 2 && !twoDices && coins >= secondDiceCost){
                twoDices = true;
                coins -= secondDiceCost;
                printf("You bought second dice successfully!\n");
            }
            else if (response == 1 && coins < multiplierCost || response == 2 && coins < secondDiceCost){
                printf("You don't have enough coins...\n");
            }
        }
        else {
            isRunning = false;
        }
    }

    printf("You exited the game. Thanks for playing!");
    
    
    return 0;
}