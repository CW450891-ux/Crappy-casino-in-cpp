/*===============================
Programmer:

Assignment:

Program Description (I.P.O):

Assumptions:
    -Valid User Input
=================================*/

#include <iostream>
#include <windows.h>
#include <time.h>
#include <cstdlib>
#include <string>

int main() {
    // magic color changing code
    HANDLE  hConsole;
    hConsole = GetStdHandle(STD_OUTPUT_HANDLE);

    // make the welcome sign and other art display properly
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    // CONSTANT VARIABLES

    // the deck of cards
    const std::string CARD_DECK[4][13] = {

        // spades
        {
            "┌──┐\n|A♠|\n└──┘", "┌──┐\n|2♠|\n└──┘", "┌──┐\n|3♠|\n└──┘", "┌──┐\n|4♠|\n└──┘",
            "┌──┐\n|5♠|\n└──┘", "┌──┐\n|6♠|\n└──┘", "┌──┐\n|7♠|\n└──┘", "┌──┐\n|8♠|\n└──┘",
            "┌──┐\n|9♠|\n└──┘", "┌──┐\n|X♠|\n└──┘", "┌──┐\n|J♠|\n└──┘", "┌──┐\n|Q♠|\n└──┘",
            "┌──┐\n|K♠|\n└──┘"
        },

        // clubs
        {
            "┌──┐\n|A♣|\n└──┘", "┌──┐\n|2♣|\n└──┘", "┌──┐\n|3♣|\n└──┘", "┌──┐\n|4♣|\n└──┘",
            "┌──┐\n|5♣|\n└──┘", "┌──┐\n|6♣|\n└──┘", "┌──┐\n|7♣|\n└──┘", "┌──┐\n|8♣|\n└──┘",
            "┌──┐\n|9♣|\n└──┘", "┌──┐\n|X♣|\n└──┘", "┌──┐\n|J♣|\n└──┘", "┌──┐\n|Q♣|\n└──┘",
            "┌──┐\n|K♣|\n└──┘"
        },

        // hearts
        {
            "┌──┐\n|A♥|\n└──┘", "┌──┐\n|2♥|\n└──┘", "┌──┐\n|3♥|\n└──┘", "┌──┐\n|4♥|\n└──┘",
            "┌──┐\n|5♥|\n└──┘", "┌──┐\n|6♥|\n└──┘", "┌──┐\n|7♥|\n└──┘", "┌──┐\n|8♥|\n└──┘",
            "┌──┐\n|9♥|\n└──┘", "┌──┐\n|X♥|\n└──┘", "┌──┐\n|J♥|\n└──┘", "┌──┐\n|Q♥|\n└──┘",
            "┌──┐\n|K♥|\n└──┘"
        },

        // diamonds
        {
            "┌──┐\n|A♦|\n└──┘", "┌──┐\n|2♦|\n└──┘", "┌──┐\n|3♦|\n└──┘", "┌──┐\n|4♦|\n└──┘",
            "┌──┐\n|5♦|\n└──┘", "┌──┐\n|6♦|\n└──┘", "┌──┐\n|7♦|\n└──┘", "┌──┐\n|8♦|\n└──┘",
            "┌──┐\n|9♦|\n└──┘", "┌──┐\n|X♦|\n└──┘", "┌──┐\n|J♦|\n└──┘", "┌──┐\n|Q♦|\n└──┘",
            "┌──┐\n|K♦|\n└──┘"
        }
    };

    //variables
    int choice = 0; // the menu choice that the user inputs

    do {

        // the menu
        system("cls");
        SetConsoleTextAttribute(hConsole, 15);
        std::cout << "=====================================================================================================================\n";
        SetConsoleTextAttribute(hConsole, 15);
        std::cout << "\033[31m┌┐ ┐ ┐ ┌┬──┐ ┌┐    ┌┬──┐ ┌┬──┐ ┌┬─┬─┐ ┌┬──┐\033[31m  \033[37m ┌─┬┬─┐ ┌┬──┐ \033[37m   \033[31m┌─┬┬─┐ ┌┐  ┐ ┌┬──┐\033[31m    \033[37m┌┬──┐ ┌┬──┐ ┌┬──┐ ┌┐ ┌┬─┐ ┐ ┌┬──┐\033[37m\n";
        std::cout << "\033[31m├┤ │ │ ├┼─   ├┤    ├┤    ├┤  │ ├┤ │ │ ├┼─  \033[31m  \033[37m   ├┤   ├┤  │ \033[37m   \033[31m  ├┤   ├┼──┤ ├┼─  \033[31m    \033[37m├┤    ├┼──┤ └┴─┬┐ ├┤ ├┤ │ │ ├┤  │\033[37m\n";
        std::cout << "\033[31m└┴─┴─┘ └┴──┘ └┴──┘ └┴──┘ └┴──┘ └┘ ┘ ┘ └┴──┘\033[31m  \033[37m   └┘   └┴──┘ \033[37m   \033[31m  └┘   └┘  ┘ └┴──┘\033[31m    \033[37m└┴──┘ └┘  ┘ └──┴┘ └┘ └┘ └─┘ └┴──┘\033[37m\n";
        SetConsoleTextAttribute(hConsole, 15);
        std::cout << "=====================================================================================================================\n";

        SetConsoleTextAttribute(hConsole, 4);
        std::cout << "(1) Blackjack\n";
        std::cout << "(2) Roulette\n";
        std::cout << "(3) Exit\n";
        std::cout << "\033[37m--------------\033[0m\n";
        std::cout << "\033[31mPlease Enter Your Selection\033[31m: ";
        std::cin >> choice;

        if (choice == 1) {
            int chips           = 100; // the amount of chips you have
            int betAmt          = 0;   // the bet amount
            int blackjackChoice = 0;   // the blackjack menu choice
            int dealerValue     = 0;   // the total value of cards from the dealer
            int playerValue     = 0;   // the total value of cards from the player
            char hitStand       = ' '; // if the player hits or stands
            int dealerCounter   = 1;   // counts number of times the dealer gos through the loop
            int dealerAces      = 0;   // counts the number of aces the dealer had
            int playerAces      = 0;   // counts the number of aces the player had
            int dealerLine      = 0;   // the current line the dealer hit card are going to print at
            int playerLine      = 0;   // the line the player should be on after the dealer hits

            do {
                system("cls");

                SetConsoleTextAttribute(hConsole, 15);
                std::cout << "====================================================\n";
                SetConsoleTextAttribute(hConsole, 4);
                std::cout << "┌┬─┐  ┌┐    ┌┬──┐ ┌┬──┐ ┌┐ ┌─   ┌┐ ┌┬──┐ ┌┬──┐ ┌┐ ┌─\n";
                std::cout << "├┼─┴┐ ├┤    ├┼──┤ ├┤    ├┼─┴┐   ├┤ ├┼──┤ ├┤    ├┼─┴┐\n";
                std::cout << "└┴──┘ └┴──┘ └┘  ┘ └┴──┘ └┘  └ └─┴┘ └┘  ┘ └┴──┘ └┘  └\n";
                SetConsoleTextAttribute(hConsole, 15);
                std::cout << "====================================================\n";
                SetConsoleTextAttribute(hConsole, 4);
                std::cout << "(1) Start a round\n";
                std::cout << "(2) Exit and cashout\n";
                SetConsoleTextAttribute(hConsole, 15);
                std::cout << "----------------------\n";
                SetConsoleTextAttribute(hConsole, 4);
                std::cout << "Please enter your selection: ";
                std::cin >> blackjackChoice;

                if (blackjackChoice == 1) {
                    do {

                        // menu and asks if you want to go for a round
                        system("cls");
                        SetConsoleTextAttribute(hConsole, 15);
                        std::cout << "====================================================\n";
                        SetConsoleTextAttribute(hConsole, 4);
                        std::cout << "┌┬─┐  ┌┐    ┌┬──┐ ┌┬──┐ ┌┐ ┌─   ┌┐ ┌┬──┐ ┌┬──┐ ┌┐ ┌─\n";
                        std::cout << "├┼─┴┐ ├┤    ├┼──┤ ├┤    ├┼─┴┐   ├┤ ├┼──┤ ├┤    ├┼─┴┐\n";
                        std::cout << "└┴──┘ └┴──┘ └┘  ┘ └┴──┘ └┘  └ └─┴┘ └┘  ┘ └┴──┘ └┘  └\n";
                        SetConsoleTextAttribute(hConsole, 15);
                        std::cout << "====================================================\n";
                        SetConsoleTextAttribute(hConsole, 4);
                        std::cout << "You have " << chips << " chips. \nHow many do you want to bet (-1 to cash out): ";
                        std::cin >> betAmt;

                        // ERROR checking
                        while (betAmt > chips || betAmt < -1) {
                            std::cout << "INVAID BET AMOUNT. Please re-enter the bet amount: ";
                            std::cin >> betAmt;
                        }

                        // makes exit stament work and kind of error checking
                        if (!(betAmt > chips || betAmt <= -1)) {
                            srand (time(NULL));

                            dealerCounter = 1;

                            for (int i = 0; i < 2; i++) {
                                // Dealer cards and hits until value is 17 or greater
                                int cardChosen    = rand() % 4;  // the card chosen by the random number generate
                                int cardChosen2   = rand() % 13; // the card chosen by the random number generate

                                // hides first card
                                if (dealerCounter <= 1) {
                                    std::cout << "\033[37m┌──┐\n| ?|\n└──┘\n";
                                } else {
                                    std::cout << "\033[37m" << CARD_DECK[cardChosen][cardChosen2];
                                    std::cout << "\n";
                                }

                                // adds to the final card Values
                                if (cardChosen2 == 0) {
                                    if (dealerValue + 11 <= 21) {
                                        dealerValue += 11;
                                        dealerAces++;
                                    } else {
                                        dealerValue += 1;
                                    }
                                } else if (cardChosen2 < 10) {
                                    dealerValue += cardChosen2 + 1;
                                } else {
                                    dealerValue += 10;
                                }

                                // ace checking
                                while (dealerValue > 11 && dealerAces > 0) {
                                    dealerValue -= 10;
                                    dealerAces--;
                                }

                                SetConsoleTextAttribute(hConsole, 4);
                                dealerCounter++;
                            }

                                // players cards
                                std::cout << "\nPlayer hand\n";
                                for (int i = 0; i < 2; i++) {

                                    int cardChosen = rand() % 4;   // the card chosen by the random number generate
                                    int cardChosen2 = rand() % 13;   // the card chosen by the random number generate

                                    std::cout << "\033[37m" << CARD_DECK[cardChosen][cardChosen2];
                                    std::cout << "\n";

                                    // adds to the final card Values
                                    if (cardChosen2 == 0) {
                                        if (playerValue + 11 <= 21) {
                                            playerValue += 11;
                                            playerAces++;
                                        } else {
                                            playerValue += 1;
                                        }
                                    } else if (cardChosen2 < 10) {
                                        playerValue += cardChosen2 + 1;
                                    } else {
                                        playerValue += 10;
                                    }

                                    // ace checking
                                    while (playerValue > 11 && playerAces > 0) {
                                        playerValue -= 10;
                                        playerAces--;
                                    }

                                    SetConsoleTextAttribute(hConsole, 4);
                                }

                                playerLine = 22;
                                if (playerValue <= 21) {
                                    do {
                                        // hit/stand logic
                                        std::cout << "Do you want to hit or stand(h, s): ";
                                        std::cin >> hitStand;
                                        hitStand = tolower(hitStand);
                                        if (hitStand == 'h') {
                                            int cardChosen = rand() % 4;   // the card chosen by the random number generate
                                            int cardChosen2 = rand() % 13;   // the card chosen by the random number generate

                                            std::cout << "\33[A\33[2K\r";
                                            std::cout << "\033[37m" << CARD_DECK[cardChosen][cardChosen2];
                                            std::cout << "\n";

                                             // adds to the final card Values
                                            if (cardChosen2 == 0) {
                                                if (playerValue + 11 <= 21) {
                                                    playerValue += 11;
                                                    playerAces++;
                                                } else {
                                                    playerValue += 1;
                                                }
                                            } else if (cardChosen2 < 10) {
                                                playerValue += cardChosen2 + 1;
                                            } else {
                                                playerValue += 10;
                                            }

                                            // ace checking
                                            while (playerValue > 11 && playerAces > 0) {
                                                playerValue -= 10;
                                                playerAces--;
                                            }

                                            playerLine += 3;
                                            SetConsoleTextAttribute(hConsole, 4);
                                        } else {
                                            std::cout << "\33[A\33[2K\r";
                                        }
                                    } while (hitStand != 's' && playerValue <= 21);
                                }
                                dealerLine = 14;

                                while (dealerValue < 17){ 
                                    int cardChosen    =  rand() % 4;  // the card chosen by the random number generate
                                    int cardChosen2   = rand() % 13;  // the card chosen by the random number generate


                                    std::cout << "\033[" << dealerLine<< ";1H";
                                    std::cout << "\033[3L";
                                    std::cout << "\033[" << dealerLine<< ";1H";
                                    std::cout << "\033[37m" << CARD_DECK[cardChosen][cardChosen2];
                                    std::cout << "\n";

                                    dealerLine += 3;

                                    // adds to the final card Values
                                    if (cardChosen2 == 0) {
                                        if (dealerValue + 11 <= 21) {
                                            dealerValue += 11;
                                            dealerAces++;
                                        } else {
                                            dealerValue += 1;
                                        }
                                    } else if (cardChosen2 < 10) {
                                        dealerValue += cardChosen2 + 1;
                                    } else {
                                        dealerValue += 10;
                                    }

                                    // ace checking
                                    while (dealerValue > 11 && dealerAces > 0) {
                                        dealerValue -= 10;
                                        dealerAces--;
                                    }

                                    SetConsoleTextAttribute(hConsole, 4);
                                }
                            
                                // returns the cursr back to correct position
                                playerLine += (dealerLine - 14);
                                std::cout << "\033[" << playerLine << ";1H";
                                std::cout << "\n";

                            // winnings and losses calculations
                            if (dealerValue > 21) {
                                dealerValue = 0; // is to stop other if statments from activation
                            }

                            if (playerValue > 21) {
                                chips -= betAmt;
                                std::cout << "YOU BUSTED!!!!\nYou lost $" << betAmt << std::endl;
                            } else if (playerValue == 21 || playerValue > dealerValue) {
                                chips += betAmt;
                                std::cout << "YOU WON! KEEP GOING! ALL GAMBLERS QUIT BEFORE THEY WIN BIG!\nYou Won $" << betAmt << std::endl;
                            } else if (dealerValue > playerValue) {
                                chips -= betAmt;
                                std::cout << "You lost $ " << betAmt << std::endl;
                            } else if (dealerValue == playerValue) {
                                std::cout << "It's a Tie No One Wins" << std::endl;
                            }

                            // resets all varible values
                            playerValue = 0;
                            dealerValue = 0;
                            playerAces = 0;
                            dealerAces = 0;
                            playerLine = 0;
                            dealerLine = 0;
                            system("pause");
                            std::cout << "\033[u";
                        }
                    } while (betAmt != -1);
                }
            } while (blackjackChoice != 2);
        }

        if (choice == 2) {
            int chips        = 100; // the amount of chips you have
            int betAmt         = 0; // the bet amount
            int rouletteChoice = 0; // the choice for roulette

            do {
                system("cls");

                SetConsoleTextAttribute(hConsole, 15);
                std::cout << "====================================================\n";
                SetConsoleTextAttribute(hConsole, 4);
                std::cout << "┌┬──┐ ┌┬──┐ ┌┐  ┐ ┌┐    ┌┬──┐ ┌─┬┬─┐ ┌─┬┬─┐ ┌┬──┐\n";
                std::cout << "├┼─┬┘ ├┤  │ ├┤  │ ├┤    ├┼─     ├┤     ├┤   ├┼─  \n";
                std::cout << "└┘ └  └┴──┘ └┴──┘ └┴──┘ └┴──┘   └┘     └┘   └┴──┘\n";
                SetConsoleTextAttribute(hConsole, 15);
                std::cout << "====================================================\n";
                SetConsoleTextAttribute(hConsole, 4);
                std::cout << "(1) Start a round\n";
                std::cout << "(2) Exit and cashout\n";
                SetConsoleTextAttribute(hConsole, 15);
                std::cout << "----------------------\n";
                SetConsoleTextAttribute(hConsole, 4);
                std::cout << "Please enter your selection: ";
                std::cin >> rouletteChoice;

                if (rouletteChoice == 1) {
                    do {
                        system("cls");
                        SetConsoleTextAttribute(hConsole, 15);
                        std::cout << "====================================================\n";
                        SetConsoleTextAttribute(hConsole, 4);
                        std::cout << "┌┬──┐ ┌┬──┐ ┌┐  ┐ ┌┐    ┌┬──┐ ┌─┬┬─┐ ┌─┬┬─┐ ┌┬──┐\n";
                        std::cout << "├┼─┬┘ ├┤  │ ├┤  │ ├┤    ├┼─     ├┤     ├┤   ├┼─  \n";
                        std::cout << "└┘ └  └┴──┘ └┴──┘ └┴──┘ └┴──┘   └┘     └┘   └┴──┘\n";
                        SetConsoleTextAttribute(hConsole, 15);
                        std::cout << "====================================================\n";
                        SetConsoleTextAttribute(hConsole, 4);
                        std::cout << "You have " << chips << " chips. \nHow many do you want to bet (-1 to cash out): ";
                        std::cin >> betAmt;

                        while (betAmt > chips || betAmt < -1) {
                            std::cout << "INVAID BET AMOUNT. Please re-enter the bet amount: ";
                            std::cin >> betAmt;
                        }

                    } while (betAmt != -1);
                }


            } while (rouletteChoice != 2);
        }


    } while (choice != 3);
    return 0;
}
/*================ SCREEN DUMP ================

===============================================*/
