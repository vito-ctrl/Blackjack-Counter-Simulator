#include <iostream>
#include "deck.hpp"
#include "hand.hpp"

using namespace std;



void getCard(Deck& dd, Hand& hand){
    Card currentCard = dd.getOneCard();

    hand.addCard(currentCard);
    // cout << "the fist card after shuffling : " << suitToString(
    //     currentCard.getSuit()) << " " 
    //     << rankToString(currentCard.getRank()
    // ) << "\n";    
}

void getSuitInfo(Deck& dd){
    int spades = 0;
    int clubs = 0;
    int hearts = 0;
    int dimonds = 0;
    for(const Card& d : dd.getDeck()){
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
}

void getDeckSize(Deck& dd, Hand& hand){
    cout << "deck size : " << dd.getDeck().size() << "\n";
    hand.displayHand();
}

int main(){
    cout << "21 black jack" << "\n";

    Deck dd;
    Hand hand;

    dd.shuffle();
    for(const Card& d : dd.getDeck()){
        cout << suitToString(d.getSuit()) << " ";
        cout << rankToString(d.getRank()) << "\n";
    }

    int choice = 1;

    while (choice != 5) {

        std::cout << "\n===== BLACKJACK MENU =====\n";
        std::cout << "2. Draw a card\n";
        std::cout << "3. Show suit information\n";
        std::cout << "4. Show deck size\n";
        std::cout << "5. Exit\n";

        std::cout << "Enter your choice: ";
        std::cin >> choice;

        switch (choice) {
            case 2:
                if (dd.getDeck().empty()) std::cout << "No cards left!\n";
                else getCard(dd, hand);
                break;
                
            case 3:
                getSuitInfo(dd);
                break;

            case 4:
                getDeckSize(dd, hand);
                break;
            case 6:
                std::cout << "Goodbye!\n";
                break;

            default:
                std::cout << "Invalid choice!\n";
        }
    }
}