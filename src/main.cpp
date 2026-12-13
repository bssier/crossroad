#include <iostream>
#include <string>

using namespace std;

int main() {
    const string LETTER_C[] = {
        "###",
        "#  ",
        "#  ",
        "#  ",
        "###"
    };

    const string LETTER_R[] = {
        "### ",
        "#  #",
        "### ",
        "# # ",
        "#  #"
    };

    const string LETTER_O[] = {
        "###",
        "# #",
        "# #",
        "# #",
        "###"
    };

    const string LETTER_S[] = {
        "###",
        "#  ",
        "###",
        "  #",
        "###"
    };

    const string LETTER_A[] = {
        " # ",
        "# #",
        "###",
        "# #",
        "# #"
    };

    const string LETTER_D[] = {
        "### ",
        "#  #",
        "#  #",
        "#  #",
        "### "
    };

    for (int i = 0; i < 5; i++) {
        string line =
            LETTER_C[i] + "  " +
            LETTER_R[i] + "  " +
            LETTER_O[i] + "  " +
            LETTER_S[i] + "  " +
            LETTER_S[i] + "     " +
            LETTER_R[i] + "  " +
            LETTER_O[i] + "  " +
            LETTER_A[i] + "  " +
            LETTER_D[i];

        for (int j = 0; j < line.length(); j++) {
            cout << line[j];
        }
        cout << '\n';
    }

    cout << "\n\nНажмите Пробел(Space) чтобы начать игру....";
    cin.get();


    return 0;
}