#ifndef CARD_HPP
#define CARD_HPP

#include <string>

enum class Suit {
    SPADE,
    DIAMOND,
    HEART,
    CLUB
};

enum class Rank {
    TWO, THREE, FOUR, FIVE, SIX, SEVEN, EIGHT, NINE, TEN, J, Q, K, A 
};

class Card {
    private:
        Suit suit;
        Rank rank;
    public:
        Card (Suit s, Rank r);
        
        Suit getSuit() const;

        Rank getRank() const;
};

std::string suitToString(Suit suit);

std::string rankToString(Rank rank);

#endif