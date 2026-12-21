#include <iostream>
#include "deck.hpp"

using namespace std;

int main(){
    cout << "21 black jack" << "\n";

    // const Card card(Suit::HEART, Rank::A);

    // cout << suitToString(card.getSuit()) << "\n";
    // cout << rankToString(card.getRank()) << "\n"; 

    Deck dd;

    dd.shuffle();
    for(const Card& d : dd.getDeck()){
        cout << suitToString(d.getSuit()) << " ";
        cout << rankToString(d.getRank()) << "\n";
    }

    Card currentCard = dd.getOneCard();
    cout << "the fist card after shuffling : " << suitToString(
        currentCard.getSuit()) << " " 
        << rankToString(currentCard.getRank()
    ) << "\n";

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

    cout << "deck size : " << dd.getDeck().size() << "\n";
}