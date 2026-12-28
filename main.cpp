#include "game.h"
#include "logger.h"
#include <iostream>
#include <string>

int main() {
    std::cout << "1 = Neues Spiel\n";
    std::cout << "2 = Replay\n";

    std::string input;
    while (true) {
        std::cout << "Bitte eine Zahl eingeben: ";
        std::getline(std::cin, input);

        if (input == "1") {
            play_game();
            break;
        }
        else if (input == "2") {
            replay_game();
            break;
        }
        else {
            std::cout << "Bitte 1 oder 2 eingeben." << std::endl;
        }
    }

    return 0; 
}