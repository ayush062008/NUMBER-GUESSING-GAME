#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main() {
    // Seed the random number generator
    srand(time(0));

    // Generate a random number between 1 and 100
    int randomNumber = rand() % 100 + 1;

    int guess;

    cout << "Guess the number between 1 and 100!" << endl;

    // Keep asking until the correct guess
    do {
        cout << "Enter your guess: ";
        cin >> guess;

        if (guess > randomNumber) {
            cout << "Too high! Try again." << endl;
        } 
        else if (guess < randomNumber) {
            cout << "Too low! Try again." << endl;
        } 
        else {
            cout << "Congratulations! You guessed the correct number." << endl;
        }

    } while (guess != randomNumber);

    return 0;
}