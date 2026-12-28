#include <iostream>
#include "deck.hpp"
#include "hand.hpp"

using namespace std;


void getDeckSize(Deck& deck){
    cout << "deck size : " << deck.getDeck().size() << "\n";
    // hand.displayHand();
}

void menu () {
    // initialize the deck
    Deck deck;

    // shuffle the deck
    deck.shuffle();
    
    
    Hand dealerHand;
    Hand playerHand;

    // initial dealer hand with two cards;
    dealerHand.addCard(deck.getOneCard()); 
    dealerHand.addCard(deck.getOneCard());

    // initial player hand with two cards;
    playerHand.addCard(deck.getOneCard());
    playerHand.addCard(deck.getOneCard());

    // getCard(deck, playerHand);

    int choice = 1;

    while (choice != 9) {

        std::cout << "\n===== BLACKJACK MENU =====\n";
        std::cout << "2. display dealera and player hands\n";
        std::cout << "3. Hit\n";
        std::cout << "4. Stand \n";
        std::cout << "5. start new round \n";
        std::cout << "9. Exit\n";

        std::cout << "Enter your choice: ";
        std::cin >> choice;

        switch (choice) {
            case 2:
                cout << "-------- dealer hand --------- \n";
                dealerHand.displayHand();

                cout << "\n-------- player hand --------- \n";
                playerHand.displayHand();
                break;
                
            case 3:
                playerHand.addCard(deck.getOneCard());
                break;

            case 4:
                cout << "-------- dealer calculated hand --------- \n";
                cout << "dealer : " << dealerHand.calculatHandValue() << "\n";

                cout << "-------- player calculated hand --------- \n";
                if(playerHand.calculatHandValue() < 21){
                    cout << "player : " << playerHand.calculatHandValue();
                }else {
                    cout << "u got busted :)";
                }
                break;
            case 5:
                dealerHand.removeCard();
                playerHand.removeCard();
                break;
            case 9:
                std::cout << "Goodbye!\n";
                break;

            default:
                std::cout << "Invalid choice!\n";
        }
    }
}

int main(){
    cout << "21 black jack" << "\n";
    menu();
}


// display the hole deck 

// for(const Card& d : deck.getDeck()){
//     cout << suitToString(d.getSuit()) << " ";
//     cout << rankToString(d.getRank()) << "\n";
// }


// getting the first card after shuffling 

// cout << "the fist card after shuffling : " << suitToString(
//     currentCard.getSuit()) << " " 
//     << rankToString(currentCard.getRank()
// ) << "\n";       


// chack in the deck is empty
// if (deck.getDeck().empty()) std::cout << "No cards left!\n";


// hand infos
// void getSuitInfo(Deck& deck, Hand& hand){
    // int spades = 0;
    // int clubs = 0;
    // int hearts = 0;
    // int dimonds = 0;
    // for(const Card& d : deck.getDeck()){
    //     // cout << suitToString(d.getSuit()) << " ";
    //     if(d.getSuit() == Suit::SPADE) spades++;
    //     if(d.getSuit() == Suit::CLUB) clubs++;
    //     if(d.getSuit() == Suit::HEART) hearts++;
    //     if(d.getSuit() == Suit::DIAMOND) dimonds++;
    //     // cout << rankToString(d.getRank()) << "\n";
    // }

    // cout << "spades : " << spades << "\n";
    // cout << "clubs : " << clubs << "\n";
    // cout << "hearts : " << hearts << "\n";
    // cout << "dimonds : " << dimonds << "\n";
// }