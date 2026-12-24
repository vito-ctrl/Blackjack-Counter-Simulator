#include <iostream>
#include "deck.hpp"
#include "hand.hpp"

using namespace std;



void getCard(Deck& deck, Hand& hand){
    hand.addCard(deck.getOneCard()); 
    hand.addCard(deck.getOneCard()); 
}

void getSuitInfo(Deck& deck, Hand& hand){
    int spades = 0;
    int clubs = 0;
    int hearts = 0;
    int dimonds = 0;
    for(const Card& d : deck.getDeck()){
        // cout << suitToString(d.getSuit()) << " ";
        if(d.getSuit() == Suit::SPADE) spades++;
        if(d.getSuit() == Suit::CLUB) clubs++;
        if(d.getSuit() == Suit::HEART) hearts++;
        if(d.getSuit() == Suit::DIAMOND) dimonds++;
        // cout << rankToString(d.getRank()) << "\n";
    }

    cout << "spades : " << spades << "\n";
    cout << "clubs : " << clubs << "\n";
    cout << "hearts : " << hearts << "\n";
    cout << "dimonds : " << dimonds << "\n";

    if(hand.calculatHandValue() < 21){
        cout << "calculated value : " << hand.calculatHandValue();
    }else {
        cout << "u got busted :)";
    }
}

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

    getCard(deck, dealerHand);

    getCard(deck, playerHand);

    int choice = 1;

    while (choice != 5) {

        std::cout << "\n===== BLACKJACK MENU =====\n";
        std::cout << "2. dealer card\n";
        std::cout << "3. player card\n";
        std::cout << "4. Show deck size\n";
        std::cout << "5. Exit\n";

        std::cout << "Enter your choice: ";
        std::cin >> choice;

        switch (choice) {
            case 2:
                // if (deck.getDeck().empty()) std::cout << "No cards left!\n";
                // else getCard(deck, hand);
                dealerHand.displayHand();
                break;
                
            case 3:
                playerHand.displayHand();
                break;

            case 4:
                getDeckSize(deck);
                break;

            case 5:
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