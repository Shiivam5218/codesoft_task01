#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main() {

    srand(time(0));

    char playAgain;

    do {

        int choice;
        int limit;

        cout << "\n========== NUMBER GUESSING GAME ==========\n";
        cout << "Select Difficulty Level\n";
        cout << "1. Easy   (1 - 50)\n";
        cout << "2. Medium (1 - 100)\n";
        cout << "3. Hard   (1 - 200)\n";

        cout << "Enter your choice: ";
        cin >> choice;

        if(choice == 1)
            limit = 50;
        else if(choice == 2)
            limit = 100;
        else if(choice == 3)
            limit = 200;
        else{
            cout << "Invalid Choice! Medium Level Selected.\n";
            limit = 100;
        } 

        int randomNumber = rand() % limit + 1;

        int guess;
        int attempts = 0;

        cout << "\nGuess a number between 1 and " << limit << endl;

        while(true){

            cout << "Enter your guess: ";
            cin >> guess;

            if(guess < 1 || guess > limit){
                cout << "Please enter a number between 1 and " << limit << endl;
                continue;
            }

            attempts++;

            if(guess > randomNumber){
                cout << "High!\n";
            }
            else if(guess < randomNumber){
                cout << "Low!\n";
            }
            else{
                cout << "\nCongratulations!\n";
                cout << "You guessed the correct number.\n";
                cout << "Total Attempts = " << attempts << endl;
                break;
            }

        }

        cout << "\nDo you want to play again? (Y/N): ";
        cin >> playAgain;

    }
	while(playAgain == 'Y' || playAgain == 'y');

    cout << "\nThank You For Playing!\n";

    return 0;
}
