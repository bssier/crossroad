#include <iostream>
#include <string>
#include "../lib/rlutil.h"
#include "./constants/letters.h"
#include <fstream>

    #ifdef _WIN32
    #include <windows.h>
    #endif

int main() {
#ifdef _WIN32
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
#endif

to_main_menu:

    for (int i = 0; i < 5; i++) {
        std::string line = console_letters::LETTER_C[i] + "  " +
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

    std::cout << "\n\nНажмите Пробел (Space), чтобы начать игру...." << std::flush;

    while (rlutil::getkey() != rlutil::KEY_SPACE) {
    }

    rlutil::cls();
    std::cout << "\033[H" << std::flush;

        const int COLS = 60;
        const int ROWS = 15;

    std::string road[ROWS][COLS] = {
        {
            "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=",
            "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=",
            "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "="
        },
        {
            " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ",
            " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ",
            " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " "
        },
        {
            " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ",
            " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ",
            " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " "
        },
        {
            " ", "=", " ", "=", " ", "=", " ", "=", " ", "=", " ", "=", " ", "=", " ", "=", " ", "=", " ", "=", " ",
            "=", " ", "=", " ", "=", " ", "=", " ", "=", " ", "=", " ", "=", " ", "=", " ", "=", " ", "=", " ", "=",
            " ", "=", " ", "=", " ", "=", " ", "=", " ", "=", " ", "=", " ", "=", " ", "=", " ", "="
        },
        {
            " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ",
            " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ",
            " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " "
        },
        {
            " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ",
            " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ",
            " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " "
        },
        {
            "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=",
            "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=",
            "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "="
        },
        {
            " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ",
            " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ",
            " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " "
        },
        {
            "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=",
            "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=",
            "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "="
        },
        {
            " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ",
            " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ",
            " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " "
        },
        {
            " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ",
            " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ",
            " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " "
        },
        {
            " ", "=", " ", "=", " ", "=", " ", "=", " ", "=", " ", "=", " ", "=", " ", "=", " ", "=", " ", "=", " ",
            "=", " ", "=", " ", "=", " ", "=", " ", "=", " ", "=", " ", "=", " ", "=", " ", "=", " ", "=", " ", "=",
            " ", "=", " ", "=", " ", "=", " ", "=", " ", "=", " ", "=", " ", "=", " ", "=", " ", "="
        },
        {
            " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ",
            " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ",
            " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " "
        },
        {
            " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ",
            " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ",
            " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " ", " "
        },
        {
            "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=",
            "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=",
            "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "=", "="
        },
    };

restart_game:

    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++) {
            std::cout << road[i][j];
        }
        std::cout << '\n';
    }

    rlutil::hidecursor();

    bool game_is_running = true;

    const int START_Y = ROWS;
    int player_x = 30;
    int player_y = START_Y;
    int score = 0;
    int load_score = 0;

    {
        std::ifstream in("score.txt");
        if (in.is_open()) {
            in >> load_score;
        }
    }



    std::string car = "[===]";
    const int CARS = 8;
    int car_x[CARS] = {1, 25, 10, 40, 5, 30, 15, 45};
    int car_y[CARS] = {2, 3, 5, 6, 10, 11, 13, 14};
    int car_delay[CARS] = {4, 2, 6, 3, 2, 5, 3, 4};
    int car_timer[CARS] = {0, 0, 0, 0, 0, 0, 0, 0};

    rlutil::locate(player_x, player_y);
    std::cout << '@' << std::flush;

    while (game_is_running) {
        rlutil::locate(1, ROWS + 2);
        std::cout << "Результат: " << score << "   " << "Лучший результат: " << load_score << std::flush;

        if (kbhit()) {
            int key = rlutil::getkey();

            if (key == rlutil::KEY_SPACE) {
                int old_y = player_y;
                int old_x = player_x;
                score++;

                if (player_y > 1) {
                    player_y--;
                } else {
                    player_y = START_Y;
                }

                rlutil::locate(old_x, old_y);
                std::cout << road[old_y - 1][old_x - 1];

                rlutil::locate(player_x, player_y);
                std::cout << '@' << std::flush;
            }
        }

        for (int c = 0; c < CARS; c++) {
            car_timer[c]++;
            if (car_timer[c] >= car_delay[c]) {
                car_timer[c] = 0;

                for (int i = 0; i < (int) car.size(); i++) {
                    int gx = car_x[c] + i;
                    if (gx >= 1 && gx <= COLS) {
                        rlutil::locate(gx, car_y[c]);
                        std::cout << road[car_y[c] - 1][gx - 1];
                    }
                }

                car_x[c]++;
                if (car_x[c] > COLS) {
                    car_x[c] = 1 - (int) car.size();
                }

                rlutil::setColor(rlutil::LIGHTGREEN);
                for (int i = 0; i < (int) car.size(); i++) {
                    int gx = car_x[c] + i;
                    if (gx >= 1 && gx <= COLS) {
                        rlutil::locate(gx, car_y[c]);
                        std::cout << car[i];
                    }
                }
                rlutil::resetColor();
            }
        }
        std::cout << std::flush;


        for (int c = 0; c < CARS; c++) {
            if (player_y == car_y[c] && player_x >= car_x[c] && player_x < car_x[c] + (int) car.size()) {
                game_is_running = false;
                rlutil::setColor(rlutil::RED);
                rlutil::locate(player_x, player_y);
                std::cout << "X";
                rlutil::resetColor();
                rlutil::locate(1, START_Y + 3);
                std::cout << "Вы проиграли!" << '\n';
                std::cout << "Нажмите 1 если хотите продолжить игру" << '\n';
                std::cout << "Нажмите 2 если хотите вернуться в главное меню" << std::flush;
                if (score > load_score) {
                    {
                        load_score = score;
                        std::ofstream out("score.txt");
                        if (out.is_open()) {
                            out << score;
                        }
                    }
                }

                while (true) {
                    if (kbhit()) {
                        char key = getch();

                        if (key == '1') {
                            rlutil::cls();
                            goto restart_game;
                        }

                        if (key == '2') {
                            rlutil::cls();
                            goto to_main_menu;
                        }
                    }
                }

                std::cout.flush();
                break;
            }
        }

        rlutil::msleep(16);
    }

    rlutil::showcursor();
    return 0;
}
