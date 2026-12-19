#ifndef SUIT_HPP
#define SUIT_HPP

#include <string>

enum Suit {
    SPADE,
    DIAMOND,
    HEART,
    CLUB
};

enum Rank {
    TWO, THREE, FOUR, FIVE, SIX, SEVEN, EIGHT, NINE, TEN, J, Q, K, A 
};

class Card {
    public:
        Suit suit;
        Rank rank;
        
        Card (Suit s, Rank r);
};

std::string suitToString(Suit suit);

std::string rankToString(Rank rank);

#endif