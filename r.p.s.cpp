#include <iostream>
#include <ctime>

 char getuserchoice();
char getcomputerchoice();
void showchoice(char choice);
void showwinner(char player, char computer);


int main() {
    srand(time(0));
    char player;
    char computer;
    while(true) {

    player = getuserchoice();

    std::cout << "Your choice: ";
    showchoice(player);

    computer = getcomputerchoice();
    std::cout << "Computer's choice: ";
    showchoice(computer);

    showwinner(player, computer);
        char playAgain;
        std::cout << "\nDo you want to play again? (y/n): ";
        std::cin >> playAgain;
        if (playAgain == 'n' || playAgain == 'N') { std::cout<<"Thanks for playing.\n";
            break;

        }

        // Add a newline to make the next round look clean
        std::cout << "\n";
    }

    return 0;
}

    char getuserchoice () {
        char player;

        std::cout <<"Welcome to the rock paper scissors offical and only game!\n";

        do { std::cout << "Choose one of the following\n";
            std::cout << "*************************\n";
            std::cout << "'r' for rock\n";
            std::cout << "'p' for paper\n";
            std::cout << "'s' for scissors\n";
            std::cin >> player;
        }while(player != 'r' && player != 'p' && player != 's');
        return player;
    }
char getcomputerchoice() {

    int num = rand() % 3 + 1;
    switch(num) {
        case 1 : return 'r';
        case 2 : return 'p';
        case 3 : return 's';
    }
    return 0;
}
void showchoice(char choice) {
    switch(choice){
        case 'r': std::cout << "Rock\n";
            break;
        case 'p': std::cout << "Paper\n";
            break;
        case 's': std::cout << "Scissors\n";
            break;
    }
}
void showwinner(char player, char computer) {
    switch(player) {
        case 'r': 	if(computer == 'r'){
            std::cout << "It's a tie!\n";
        }
        else if(computer == 'p'){
            std::cout << "You lose!\n";
        }
        else{
            std::cout << "You win!\n";
        }
            break;
        case 'p': 	if(computer == 'p'){
            std::cout << "It's a tie!\n";
        }
        else if(computer == 's'){
            std::cout << "You lose!\n";
        }
        else{
            std::cout << "You win!\n";
        }
            break;
        case 's': 	if(computer == 's'){
            std::cout << "It's a tie!\n";
        }
        else if(computer == 'r'){
            std::cout << "You lose!\n";
        }
        else{
            std::cout << "You win!\n";
        }
            break;
    }
}








