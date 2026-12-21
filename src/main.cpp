#include <iostream>
#include <string>
#include "../lib/rlutil.h"
#include "./constants/letters.h"

int main() {
    for (int i = 0; i < 5; i++) {
        std::string line =
                console_letters::LETTER_C[i] + "  " +
                console_letters::LETTER_R[i] + "  " +
                console_letters::LETTER_O[i] + "  " +
                console_letters::LETTER_S[i] + "  " +
                console_letters::LETTER_S[i] + "     " +
                console_letters::LETTER_R[i] + "  " +
                console_letters::LETTER_O[i] + "  " +
                console_letters::LETTER_A[i] + "  " +
                console_letters::LETTER_D[i];

        for (int j = 0; j < line.length(); j++) {
            std::cout << line[j];
        }
        std::cout << '\n';
    }

    std::cout << "\n\nНажмите Пробел(Space) чтобы начать игру...." << std::flush;

    std::cin.get();

    while (rlutil::getkey() != rlutil::KEY_SPACE) {

    }

    rlutil::cls();


    return 0;
}
