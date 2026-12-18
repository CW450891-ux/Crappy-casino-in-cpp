/*===============================
Programmer:

Assignment: casino.cpp THIS IS MY FINAL PROJECT

Program Description (I.P.O):
just a ok ish casino, with blackjack and roulette
both work and take in bets and gve money if you win
and takes it away if you lose.

Assumptions:
    -Valid User Input
=================================*/

#include <iostream>
#include <windows.h>
#include <time.h>
#include <cstdlib>
#include <string>

void printBoard() {
    const std::string R = "\033[97;41m"; // makes the characters red
    const std::string B = "\033[97;40m"; // makes the characters white
    const std::string G = "\033[32m";    // makes the characters green

    std::cout << "\n┌───┬───┬───┬───┬───┬───┬───┬───┬───┬───┬───┬───┬───┬─────┐\n";
    std::cout <<   "│"<<G<<" 00"<<B<<"│"<<R<<" 3 "<<B<<"│ 6 │"<<R<<" 9 "<<B<<"│"<<R<<"12 "<<B<<"│15 │"<<R<<"18 "<<B<<"│"<<R<<"21 "<<B<<"│24 │"<<R<<"27 "<<B<<"│"<<R<<"30 "<<B<<"│33 │"<<R<<"36 "<<B<<"│ 2:1 │\n";
    std::cout <<   "│   ├───┼───┼───┼───┼───┼───┼───┼───┼───┼───┼───┼───┼─────┤\n";
    std::cout <<   "│   │ 2 │"<<R<<" 5 "<<B<<"│ 8 │11 │"<<R<<"14 "<<B<<"│17 │20 │"<<R<<"23 "<<B<<"│26 │29 │"<<R<<"32 "<<B<<"│35 │ 2:1 │\n";
    std::cout <<   "│   ├───┼───┼───┼───┼───┼───┼───┼───┼───┼───┼───┼───┼─────┤\n";
    std::cout <<   "│ "<<G<<"0 "<<B<<"│"<<R<<" 1 "<<B<<"│ 4 │"<<R<<" 7 "<<B<<"│10 │13 │"<<R<<"16 "<<B<<"│"<<R<<"19 "<<B<<"│22 │"<<R<<"25 "<<B<<"│28 │31 │"<<R<<"34 "<<B<<"│ 2:1 │\n";
    std::cout <<   "└───┴───┴───┴───┴───┴───┴───┴───┴───┴───┴───┴───┴───┴─────┘\n";
    std::cout <<   "        ┌─────────────┬─────────────┬─────────────┐\n";
    std::cout <<   "        │   1st 12    │   2nd 12    │   3rd 12    │\n";
    std::cout <<   "        ├──────┬──────┼─────┬───────┼─────┬───────┤\n";
    std::cout <<   "        │ 1-18 │ EVEN │"<<R<<" RED "<<B<<"│ BLACK │ ODD │ 19-36 │\n";
    std::cout <<   "        └──────┴──────┴─────┴───────┴─────┴───────┘\n";
    std::cout <<   "===========================================================\n";
}

int main() {
    srand (time(NULL));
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
    int choice  = 0; // the menu choice that the user inputs
    int chips = 2000; // the amount of chips you have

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
                                while (dealerValue > 21 && dealerAces > 0) {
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
                                while (playerValue > 21 && playerAces > 0) {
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
                                        while (playerValue > 21 && playerAces > 0) {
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

                            while (dealerValue < 17) {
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
                                while (dealerValue > 21 && dealerAces > 0) {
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
            int betAmt         = 0; // the bet amount
            int rouletteChoice = 0; // the choice for roulette

            do {
                system("cls");
                int betChoice = 0; // the users input for how they want to bet
                int chosenNumber  =  0; // the number for the roulette wheel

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

                        if (!(betAmt > chips || betAmt < 0)) {
                            system("cls, pause");
                            // art is made from ai with my own modifications like color and most formating
                            // the board for placing your bets
                            SetConsoleTextAttribute(hConsole, 15);
                            printBoard();
                            SetConsoleTextAttribute(hConsole, 4);
                            std::cout <<   "1) Dozen Bet\n";
                            std::cout <<   "2) Odd or Even\n";
                            std::cout <<   "3) Red or Black\n";
                            std::cout <<   "4) High or Low \n";
                            std::cout <<   "5) Column Bet on 12 Numbers\n";
                            std::cout <<   "6) Top Line Bet on 5 Numbers (0, 00, 1, 2, 3)\n";
                            std::cout <<   "7) Six Line Bet on Six Numbers\n";
                            std::cout <<   "8) Corner Bet on Four Numbers\n";
                            std::cout <<   "9) Street Bet on Three Numbers\n";
                            std::cout <<   "10) Split Bet on Two Numbers\n";
                            std::cout <<   "11) Straight Bet on One Number\n";
                            SetConsoleTextAttribute(hConsole, 15);
                            std::cout <<   "===========================================================\n";
                            SetConsoleTextAttribute(hConsole, 4);
                            std::cout <<   "How Do You Want to Bet: ";
                            std::cin >> betChoice;

                            // random logic
                            chosenNumber = rand() % 38;  // the card chosen by the random number generate

                            // the dozen betting logic
                            if (betChoice == 1) {
                                int twelveChoice = 0; // what twelve number they choose

                                // input an printing the table
                                system("cls");
                                SetConsoleTextAttribute(hConsole, 15);
                                printBoard();
                                SetConsoleTextAttribute(hConsole, 4);
                                std::cout << "1) 1st Twelve\n";
                                std::cout << "2) 2nd Twelve\n";
                                std::cout << "3) 3rd Twelve\n";
                                SetConsoleTextAttribute(hConsole, 15);
                                std::cout <<   "===========================================================\n";
                                SetConsoleTextAttribute(hConsole, 4);
                                std::cout << "Which Twelve Do You Choose: ";
                                std::cin >> twelveChoice;

                                while (twelveChoice < 1 || twelveChoice > 3) {
                                    std::cout << "Invalid input please re-enter: ";
                                    std::cin >> twelveChoice;
                                }

                                if (twelveChoice == 1 && chosenNumber <= 12) {
                                    std::cout << "YOU WIN $" << betAmt * 2;
                                    chips += betAmt * 2;
                                } else if (twelveChoice == 2 && chosenNumber <= 24 && chosenNumber > 12) {
                                    std::cout << "YOU WIN $" << betAmt * 2;
                                    chips += betAmt * 2;
                                } else if (twelveChoice == 3 && chosenNumber <= 36 && chosenNumber > 24) {
                                    std::cout << "YOU WIN $" << betAmt * 2;
                                    chips += betAmt * 2;
                                } else {
                                    std::cout << "YOU SUCK GO GET MORE MONEY! YOU LOST $" << betAmt;
                                    chips -= betAmt;
                                }
                                system("pause");
                            }

                            // odd or even betting logic
                            if (betChoice == 2) {
                                int oddEven = 0; // what twelve number they choose

                                // input an printing the table
                                system("cls");
                                SetConsoleTextAttribute(hConsole, 15);
                                printBoard();
                                SetConsoleTextAttribute(hConsole, 4);
                                std::cout << "1) Odd\n";
                                std::cout << "2) Even\n";
                                SetConsoleTextAttribute(hConsole, 15);
                                std::cout <<   "===========================================================\n";
                                SetConsoleTextAttribute(hConsole, 4);
                                std::cout << "Do You Bet Odd Or Even?: ";
                                std::cin >> oddEven;

                                while (oddEven < 1 || oddEven > 2) {
                                    std::cout << "Invalid input please re-enter: ";
                                    std::cin >> oddEven;
                                }

                                if (oddEven == 1 && chosenNumber % 2 == 1) {
                                    std::cout << "YOU WIN $" << betAmt;
                                    chips += betAmt;
                                } else if (oddEven == 2 && chosenNumber % 2 == 0) {
                                    std::cout << "YOU WIN $" << betAmt;
                                    chips += betAmt;
                                } else {
                                    std::cout << "YOU SUCK GO GET MORE MONEY! YOU LOST $" << betAmt;
                                    chips -= betAmt;
                                }
                                system("pause");
                            }

                            // the color betting logic
                            if (betChoice == 3) {
                                int color = 0;

                                // input an printing the table
                                system("cls");
                                SetConsoleTextAttribute(hConsole, 15);
                                printBoard();
                                SetConsoleTextAttribute(hConsole, 4);
                                std::cout << "1) Black\n";
                                std::cout << "2) Red\n";
                                SetConsoleTextAttribute(hConsole, 15);
                                std::cout <<   "===========================================================\n";
                                SetConsoleTextAttribute(hConsole, 4);
                                std::cout << "Do You Bet Black or Red?: ";
                                std::cin >> color;

                                while (color < 1 || color > 2) {
                                    std::cout << "Invalid input please re-enter: ";
                                    std::cin >> color;
                                }

                                if (color == 1) {
                                    switch(chosenNumber) {
                                    case 2:
                                    case 4:
                                    case 6:
                                    case 8:
                                    case 10:
                                    case 11:
                                    case 13:
                                    case 15:
                                    case 17:
                                    case 20:
                                    case 22:
                                    case 24:
                                    case 26:
                                    case 28:
                                    case 29:
                                    case 31:
                                    case 33:
                                    case 35:
                                        std::cout << "YOU WIN $" << betAmt;
                                        chips += betAmt;
                                        system("pause");
                                        break;
                                    default:
                                        std::cout << "YOU LOST $" << betAmt;
                                        chips -= betAmt;
                                        system("pause");
                                        break;
                                    }
                                } else {
                                    switch(chosenNumber) {
                                    case 1:
                                    case 3:
                                    case 5:
                                    case 7:
                                    case 9:
                                    case 12:
                                    case 14:
                                    case 16:
                                    case 18:
                                    case 19:
                                    case 21:
                                    case 23:
                                    case 25:
                                    case 27:
                                    case 30:
                                    case 32:
                                    case 34:
                                    case 36:
                                        std::cout << "YOU WIN $" << betAmt;
                                        chips += betAmt;
                                        system("pause");
                                        break;
                                    default:
                                        std::cout << "YOU LOST $" << betAmt;
                                        chips -= betAmt;
                                        system("pause");
                                        break;
                                    }
                                }
                            }

                            // high or low betting logic
                            if (betChoice == 4) {
                                int highLow = 0;

                                // input an printing the table
                                system("cls");
                                SetConsoleTextAttribute(hConsole, 15);
                                printBoard();
                                SetConsoleTextAttribute(hConsole, 4);
                                std::cout << "1) High (Over 18)\n";
                                std::cout << "2) Low (Under 18)\n";
                                SetConsoleTextAttribute(hConsole, 15);
                                std::cout <<   "===========================================================\n";
                                SetConsoleTextAttribute(hConsole, 4);
                                std::cout << "Do You Bet High or Low?: ";
                                std::cin >> highLow;

                                while (highLow < 1 || highLow > 2) {
                                    std::cout << "Invalid input please re-enter: ";
                                    std::cin >> highLow;
                                }

                                // win loss logic
                                if (highLow == 1) {
                                    if (chosenNumber > 18) {
                                        std::cout << "YOU WIN $" << betAmt;
                                        chips += betAmt;
                                        system("pause");
                                    } else {
                                        std::cout << "YOU LOST $" << betAmt;
                                        chips -= betAmt;
                                        system("pause");
                                    }
                                } else {
                                    if (chosenNumber <= 18) {
                                        std::cout << "YOU WIN $" << betAmt;
                                        chips += betAmt;
                                        system("pause");
                                    } else {
                                        std::cout << "YOU LOST $" << betAmt;
                                        chips -= betAmt;
                                        system("pause");
                                    }
                                }
                            }

                            // column betting logic
                            if (betChoice == 5) {
                                int column = 0;

                                // input an printing the table
                                system("cls");
                                SetConsoleTextAttribute(hConsole, 15);
                                printBoard();
                                SetConsoleTextAttribute(hConsole, 4);
                                std::cout << "1) Highest Column (3-36)\n";
                                std::cout << "2) Middle Column (2-35)\n";
                                std::cout << "3) Lowest Column (1-34)\n";
                                SetConsoleTextAttribute(hConsole, 15);
                                std::cout <<   "===========================================================\n";
                                SetConsoleTextAttribute(hConsole, 4);
                                std::cout << "Which Column Will You Bet On?: ";
                                std::cin >> column;

                                while (column < 1 || column > 3) {
                                    std::cout << "Invalid input please re-enter: ";
                                    std::cin >> column;
                                }

                                // win loss logic
                                if (column == 1) {
                                    switch (chosenNumber) {
                                    case 3:
                                    case 6:
                                    case 9:
                                    case 12:
                                    case 15:
                                    case 18:
                                    case 21:
                                    case 24:
                                    case 27:
                                    case 30:
                                    case 33:
                                    case 36:
                                        std::cout << "YOU WON $" << betAmt * 2;
                                        chips += betAmt * 2;
                                        system("pause");
                                        break;
                                    default:
                                        std::cout << "YOU LOST $" << betAmt;
                                        chips -= betAmt;
                                        system("pause");
                                        break;
                                    }
                                } else if (column == 2) {
                                    switch (chosenNumber) {
                                    case 2:
                                    case 5:
                                    case 8:
                                    case 11:
                                    case 14:
                                    case 17:
                                    case 20:
                                    case 23:
                                    case 26:
                                    case 29:
                                    case 32:
                                    case 35:
                                        std::cout << "YOU WON $" << betAmt * 2;
                                        chips += betAmt * 2;
                                        system("pause");
                                        break;
                                    default:
                                        std::cout << "YOU LOST $" << betAmt;
                                        chips -= betAmt;
                                        system("pause");
                                        break;
                                    }
                                } else if (column == 3) {
                                    switch (chosenNumber) {
                                    case 1:
                                    case 4:
                                    case 7:
                                    case 10:
                                    case 13:
                                    case 16:
                                    case 19:
                                    case 22:
                                    case 25:
                                    case 28:
                                    case 31:
                                    case 34:
                                        std::cout << "YOU WON $" << betAmt * 2;
                                        chips += betAmt * 2;
                                        break;
                                        system("pause");
                                    default:
                                        std::cout << "YOU LOST $" << betAmt;
                                        chips -= betAmt;
                                        system("pause");
                                        break;
                                    }
                                }
                            }

                            // Top Line Bet on 5 Numbers
                            if (betChoice == 6) {
                                // input an printing the table
                                system("cls");
                                SetConsoleTextAttribute(hConsole, 15);
                                printBoard();
                                SetConsoleTextAttribute(hConsole, 4);
                                std::cout << "This bet Covers 0, 00, 1, 2, 3\n";

                                // win loss logic
                                switch (chosenNumber) {
                                case 0:
                                case 37: // This covers as 00
                                case 1:
                                case 2:
                                case 3:
                                    std::cout << "YOU WON $" << betAmt * 6;
                                    chips += betAmt * 6;
                                    system("pause");
                                    break;
                                default:
                                    std::cout << "YOU LOST $" << betAmt;
                                    chips -= betAmt;
                                    system("pause");
                                    break;
                                }
                            }

                            //  Six Line Bet on Six Numbers
                            if (betChoice == 7) {
                                int chosenRow = 0; // the rows the user chooses to bet on

                                // input an printing the table
                                system("cls");
                                SetConsoleTextAttribute(hConsole, 15);
                                printBoard();
                                SetConsoleTextAttribute(hConsole, 4);
                                std::cout << "The Chip Would Be Placed On The Outside Edge of \nThe Board Where Two Adjacent Three Number Rows Meet\n";
                                std::cout << "1) Rows 1 and 4\n";
                                std::cout << "2) Rows 4 and 7\n";
                                std::cout << "3) Rows 7 and 10\n";
                                std::cout << "4) Rows 10 and 13\n";
                                std::cout << "5) Rows 13 and 16\n";
                                std::cout << "6) Rows 16 and 19\n";
                                std::cout << "7) Rows 19 and 22\n";
                                std::cout << "8) Rows 22 and 25\n";
                                std::cout << "9) Rows 25 and 11\n";
                                std::cout << "10) Rows 11 and 31\n";
                                std::cout << "11) Rows 31 and 34\n";
                                SetConsoleTextAttribute(hConsole, 15);
                                std::cout <<   "===========================================================\n";
                                SetConsoleTextAttribute(hConsole, 4);
                                std::cout << "Which Rows Will You Bet On?: ";
                                std::cin >> chosenRow;

                                // error checking
                                while (chosenRow < 1 || chosenRow > 11) {
                                    std::cout << "Invalid input please re-enter: ";
                                    std::cin >> chosenRow;
                                }

                                // winning for row 1
                                if (chosenRow == 1) {
                                    if (chosenNumber <= 6 && chosenNumber >= 1) {
                                        std::cout << "YOU WON $" << betAmt * 5;
                                        chips += betAmt * 5;
                                        system("pause");
                                    } else {
                                        std::cout << "YOU LOST $" << betAmt;
                                        chips-= betAmt;
                                        system("pause");
                                    }
                                }

                                // winning for row 2
                                if (chosenRow == 2) {
                                    if (chosenNumber <= 9 && chosenNumber >= 4) {
                                        std::cout << "YOU WON $" << betAmt * 5;
                                        chips += betAmt * 5;
                                        system("pause");
                                    } else {
                                        std::cout << "YOU LOST $" << betAmt;
                                        chips-= betAmt;
                                        system("pause");
                                    }
                                }

                                // winning for row 3
                                if (chosenRow == 3) {
                                    if (chosenNumber <= 12 && chosenNumber >= 7) {
                                        std::cout << "YOU WON $" << betAmt * 5;
                                        chips += betAmt * 5;
                                        system("pause");
                                    } else {
                                        std::cout << "YOU LOST $" << betAmt;
                                        chips-= betAmt;
                                        system("pause");
                                    }
                                }

                                // winning for row 4
                                if (chosenRow == 4) {
                                    if (chosenNumber <= 15 && chosenNumber >= 10) {
                                        std::cout << "YOU WON $" << betAmt * 5;
                                        chips += betAmt * 5;
                                        system("pause");
                                    } else {
                                        std::cout << "YOU LOST $" << betAmt;
                                        chips-= betAmt;
                                        system("pause");
                                    }
                                }

                                // winning for row 5
                                if (chosenRow == 5) {
                                    if (chosenNumber <= 18 && chosenNumber >= 13) {
                                        std::cout << "YOU WON $" << betAmt * 5;
                                        chips += betAmt * 5;
                                        system("pause");
                                    } else {
                                        std::cout << "YOU LOST $" << betAmt;
                                        chips-= betAmt;
                                        system("pause");
                                    }
                                }

                                // winning for row 6
                                if (chosenRow == 6) {
                                    if (chosenNumber <= 21 && chosenNumber >= 16) {
                                        std::cout << "YOU WON $" << betAmt * 5;
                                        chips += betAmt * 5;
                                        system("pause");
                                    } else {
                                        std::cout << "YOU LOST $" << betAmt;
                                        chips-= betAmt;
                                        system("pause");
                                    }
                                }

                                // winning for row 7
                                if (chosenRow == 7) {
                                    if (chosenNumber <= 24 && chosenNumber >= 19) {
                                        std::cout << "YOU WON $" << betAmt * 5;
                                        chips += betAmt * 5;
                                        system("pause");
                                    } else {
                                        std::cout << "YOU LOST $" << betAmt;
                                        chips-= betAmt; 
                                        system("pause");
                                    }
                                }

                                // winning for row 8
                                 if (chosenRow == 8) {
                                    if (chosenNumber <= 27 && chosenNumber >= 22) {
                                        std::cout << "YOU WON $" << betAmt * 5;
                                        chips += betAmt * 5;
                                        system("pause");
                                    } else {
                                        std::cout << "YOU LOST $" << betAmt;
                                        chips-= betAmt; 
                                        system("pause");
                                    }
                                }

                                // winning for row 9
                                 if (chosenRow == 9) {
                                    if (chosenNumber <= 30 && chosenNumber >= 25) {
                                        std::cout << "YOU WON $" << betAmt * 5;
                                        chips += betAmt * 5;
                                        system("pause");
                                    } else {
                                        std::cout << "YOU LOST $" << betAmt;
                                        chips-= betAmt; 
                                        system("pause");
                                    }
                                }

                                // winning for row 10
                                 if (chosenRow == 10) {
                                    if (chosenNumber <= 33 && chosenNumber >= 28) {
                                        std::cout << "YOU WON $" << betAmt * 5;
                                        chips += betAmt * 5;
                                        system("pause");
                                    } else {
                                        std::cout << "YOU LOST $" << betAmt;
                                        chips-= betAmt; 
                                        system("pause");
                                    }
                                }

                                 // winning for row 11
                                 if (chosenRow == 11) {
                                    if (chosenNumber <= 36 && chosenNumber >= 31) {
                                        std::cout << "YOU WON $" << betAmt * 5;
                                        chips += betAmt * 5;
                                        system("pause");
                                    } else {
                                        std::cout << "YOU LOST $" << betAmt;
                                        chips-= betAmt; 
                                        system("pause");
                                    }
                                }
                            }

                            // Corner Bet on Four Numbers
                            if (betChoice == 8) {
                                int num1 = 0;
                                int num2 = 0;
                                int num3 = 0;
                                int num4 = 0;

                                // input an printing the table
                                system("cls");
                                SetConsoleTextAttribute(hConsole, 15);
                                printBoard();
                                SetConsoleTextAttribute(hConsole, 4);
                                SetConsoleTextAttribute(hConsole, 4);
                                std::cout << "E.X. 1 2 4 5 / 5 6 8 9. Enter In Accending Order\n";
                                std::cout << "Please Enter The 4 Numbers That You Want To Bet On You Bet On: ";
                                std::cin >> num1 >> num2 >> num3 >> num4;

                                // ERROR CHECKING
                                while (!(num2 == num1 + 1 && num3 == num1 + 3 && num4 == num1 + 4)) {
                                    std::cout << "Not A Valid Corner! Please Re-enter: ";
                                    std::cin >> num1 >> num2 >> num3 >> num4;
                                }

                                // win loss logic
                                if (chosenNumber == num1 || chosenNumber == num2 || chosenNumber == num3 || chosenNumber == num4) {
                                    std::cout << "YOU WIN $" << betAmt * 8;
                                    chips += betAmt * 8;
                                    system("pause");
                                } else {
                                    std::cout << "YOU LOSE $" << betAmt;
                                    chips -= betAmt;
                                    system("pause");
                                }
                            }

                            // Street Bet on Three Numbers
                            if (betChoice == 9) {
                                int row = 0;

                                // input an printing the table
                                system("cls");
                                SetConsoleTextAttribute(hConsole, 15);
                                printBoard();
                                SetConsoleTextAttribute(hConsole, 4);
                                std::cout << "Please Choose A Row To Bet On\n";
                                SetConsoleTextAttribute(hConsole, 15);
                                std::cout <<   "===========================================================\n";
                                SetConsoleTextAttribute(hConsole, 4);
                                std::cout << "What Is The Lowest Number Of The Row You Want To Bet On: ";
                                std::cin >> row;

                                while (row < 1 || row > 34 || (row - 1) % 3 != 0) {
                                    std::cout << "INVALID INPUT! Please Re-enter: ";
                                    std::cin >> row;
                                }

                                // win loss logic
                               if (chosenNumber == row || chosenNumber == row + 1 || chosenNumber == row + 2) {
                                std::cout << "YOU WIN $" << betAmt * 11;
                                chips += betAmt * 11;
                                system("pause");
                               } else {
                                std::cout << "YOU LOSE $" << betAmt;
                                chips -= betAmt;
                                system("pause");
                               }
                            }

                            // Split Bet on Two Numbers
                            if (betChoice == 10){
                                int num1 = 0;
                                int num2 = 0;

                                // input an printing the table
                                system("cls");
                                SetConsoleTextAttribute(hConsole, 15);
                                printBoard();
                                SetConsoleTextAttribute(hConsole, 4);
                                std::cout << "Enter 2 Nums That Are Side By Side Or Touching Verticly\n";
                                SetConsoleTextAttribute(hConsole, 15);
                                std::cout <<   "===========================================================\n";
                                SetConsoleTextAttribute(hConsole, 4);
                                std::cout << "Enter Your 2 Touching Numbers: ";
                                std::cin >> num1 >> num2;

                                //ERROR CHECKING
                                while (!(num2 == num1 + 1 || num2 == num1 + 3) || num1 < 1 || num2 > 36) {
                                    std::cout << "INVALID INPUT! Please Re-enter: ";
                                    std::cin >> num1 >> num2;
                                }

                                // win loss logic
                                if (chosenNumber == num1 || chosenNumber == num2) {
                                    std::cout << "YOU WIN $" << betAmt * 17;
                                    chips += betAmt * 17;
                                    system("pause");
                                } else {
                                    std::cout << "YOU LOSE $" << betAmt;
                                    chips -= betAmt;
                                    system("pause");
                                }
                            }

                            // Straight Bet on One Number
                            if (betChoice == 11) {
                                int num1 = 0;
    
                                // input an printing the table
                                system("cls");
                                SetConsoleTextAttribute(hConsole, 15);
                                printBoard();
                                SetConsoleTextAttribute(hConsole, 4);
                                std::cout << "Enter any valid Number\n";
                                SetConsoleTextAttribute(hConsole, 15);
                                std::cout <<   "===========================================================\n";
                                SetConsoleTextAttribute(hConsole, 4);
                                std::cout << "Enter Your Number (37 as 00): ";
                                std::cin >> num1;

                                while (num1 > 36 || num1 < 1){
                                    std::cout << "INVALID INPUT! Please Re-enter: ";
                                    std::cin >> num1;
                                }

                                // win loss logics
                                if (num1 == chosenNumber) {
                                    std::cout << "YOU WIN $" << betAmt * 35;
                                    chips += betAmt * 35;
                                    system("pause");
                                } else {
                                    std::cout << "YOU LOSE $" << betAmt;
                                    chips -= betAmt;
                                    system("pause");
                                }
                            }
                        }
                    } while (betAmt != -1);
                }
            } while (rouletteChoice != 2);
        }
    } while (choice != 3);
    return 0;
}