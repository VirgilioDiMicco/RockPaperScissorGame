#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int getComputerChoice();
int getUserchoice();
void checkWinner(int userChoice, int computerChoice);


int main(){
    // ROCK PAPER SCISSORS

    // Seed the random number generator with the current time

    srand(time(NULL));

    printf("*** ROCK PAPER SCISSOR ***\n");


    int userChoice = getUserchoice();
    int computerChoice = getComputerChoice();


    // Display the user's choice

    switch(userChoice){
    case 1:
        printf("You chose ROCK!\n");
        break;
    case 2:
        printf("You chose PAPER!\n");
        break;
    case 3:
        printf("You chose SCISSORS!\n");
        break;

    }


    // Display the computer's choice


    switch(computerChoice){
    case 1:
        printf("Computer chose ROCK!\n");
        break;
    case 2:
        printf("Computer chose PAPER!\n");
        break;
    case 3:
        printf("Computer chose SCISSORS!\n");
        break;

    }


    // Determine and print the winner



    checkWinner(userChoice, computerChoice);




    return 0;
}

// Generates a random number between 1 and 3 for the computer's choice
int getComputerChoice(){
    return (rand() % 3) + 1;
}

// Prompts the user to enter a valid choice (1, 2, or 3)

int getUserchoice(){
    int choice = 0;

    do{
        printf("Choose an option\n");
        printf("1. ROCK\n");
        printf("2. PAPER\n");
        printf("3. SCISSORS\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);




    }while(choice < 1 || choice > 3);



    return choice;
}
// Compares user and computer choices to determine the outcome
void checkWinner(int userChoice, int computerChoice){


    if(userChoice == computerChoice){
        printf("It's a TIE");
    }
    else if(userChoice == 1 && computerChoice == 3){
        printf("You win");
    }
    else if(userChoice == 2 && computerChoice == 1){
        printf("You win");
    }
    else if(userChoice == 3 && computerChoice == 2){
        printf("You win");
    }
    else{
        printf("YOU LOSE!");

    }

}
