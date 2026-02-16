#include <iostream>
#include <cstdlib>
#include <ctime>

char getUserChoice();
char getComputerChoice();
void showChoice(char choice);
void determineWinner(char userChoice, char computerChoice);

int main(){

    char player;
    char computer;

    player = getUserChoice();
    std::cout << "Your choice: ";
    showChoice(player);

    computer = getComputerChoice();
    std::cout << "Computer choice: ";
    showChoice(computer);

    determineWinner(player, computer);

    return 0;
}

char getUserChoice(){
    char player;

    do{
        std::cout << "Enter your choice (R for Rock, P for Paper, S for Scissors): ";
        std::cin >> player;

    } while(player != 'R' && player != 'P' && player != 'S' && player != 'r' && player != 'p' && player != 's');

    return player;
}

char getComputerChoice(){

    srand(time(0));
    int num = rand() % 3 + 1;

    switch(num){
        case 1: 
            return 'R';
        case 2: 
            return 'P';
        case 3: 
            return 'S';
    }

    return 'R';
}

void showChoice(char choice){
    switch(choice){
        case 'R':
        case 'r':
            std::cout << "Rock\n";
            break;
        case 'P':
        case 'p':
            std::cout << "Paper\n";
            break;
        case 'S':
        case 's':
            std::cout << "Scissors\n";
            break;
        default:
            std::cout << "Invalid choice.\n";
    }
}

void determineWinner(char userChoice, char computerChoice){

    switch(userChoice){

        case 'R':
        case 'r':
            if(computerChoice == 'R') 
                std::cout << "It's a tie!\n";
            else if(computerChoice == 'P') 
                std::cout << "You lose!\n";
            else 
                std::cout << "You win!\n";
            break;

        case 'P':
        case 'p':
            if(computerChoice == 'P') 
                std::cout << "It's a tie!\n";
            else if(computerChoice == 'S') 
                std::cout << "You lose!\n";
            else 
                std::cout << "You win!\n";
            break;

        case 'S':
        case 's':
            if(computerChoice == 'S') 
                std::cout << "It's a tie!\n";
            else if(computerChoice == 'R') 
                std::cout << "You lose!\n";
            else 
                std::cout << "You win!\n";
            break;
    }
}
