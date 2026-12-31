#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int getComputerChoice();
int getPlayerChoice();
void checkWinner(int userChoice, int computerChoice);

// 1. Rock
// 2. paper
// 3. scissor

int main(){
    srand(time(NULL));

    int playerChoice = getPlayerChoice();
    int computerChoice = getComputerChoice();

    switch (playerChoice)
    {
    case 1:
        printf("You chose Rock\n");
        break;
    case 2:
        printf("You chose Paper\n");
        break;
    case 3:
        printf("You chose Scissors\n");
        break;
    }

    switch (computerChoice)
    {
    case 1:
        printf("Computer chose Rock\n");
        break;
    case 2:
        printf("Computer chose Paper\n");
        break;
    case 3:
        printf("Computer chose Scissors\n");
        break;
    }

    checkWinner(playerChoice, computerChoice);

    return 0;
}

int getComputerChoice(){
    return (rand() % 3) + 1;
}

int getPlayerChoice(){
    int choice = 0;
    
    do
    {
        printf("=====================\n");
        printf("1. ROCK\n");
        printf("2. PAPER\n");
        printf("3. SCISSORS\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
    } while (choice < 1 || choice > 3);
    
    return choice;
}

void checkWinner(int userChoice, int computerChoice){
    if (userChoice == computerChoice){
        printf("It's a tie!");
    }
    else if (userChoice == 1 && computerChoice == 3){
        printf("You win!");
    }
    else if (userChoice == 2 && computerChoice == 1){
        printf("You win!");
    }
    else if (userChoice == 3 && computerChoice == 2){
        printf("You win!");
    }
    else{
        printf("You lost!");
    }
}