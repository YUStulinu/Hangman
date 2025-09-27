#include <iostream>
#include <string>
#include <vector>
#include <algorithm>

int main() {
    std::string word = "YUSTULINU";
    std::string guessed(word.size(), '_'); // initially all letters are hidden
    std::vector<char> triedLetters;
    int attempts = 6; // number of attempts

    std::cout << "Welcome to Hangman!\n";

    while(attempts > 0 && guessed != word) {
        std::cout << "\nWord: " << guessed << "\n";
        std::cout << "Tried letters: ";
        for(char c : triedLetters) std::cout << c << " ";
        std::cout << "\nAttempts left: " << attempts << "\n";

        char guess;
        std::cout << "Enter a letter: ";
        std::cin >> guess;
        guess = toupper(guess);

        if(std::find(triedLetters.begin(), triedLetters.end(), guess) != triedLetters.end()) {
            std::cout << "You already tried this letter!\n";
            continue;
        }

        triedLetters.push_back(guess);
        bool correct = false;
        for(size_t i=0; i<word.size(); i++) {
            if(word[i] == guess) {
                guessed[i] = guess;
                correct = true;
            }
        }

        if(!correct) {
            attempts--;
            std::cout << "The letter is not in the word!\n";
        }
    }

    if(guessed == word) std::cout << "\nCongratulations! You guessed the word: " << word << "\n";
    else std::cout << "\nYou lost! The word was: " << word << "\n";

    return 0;
}
