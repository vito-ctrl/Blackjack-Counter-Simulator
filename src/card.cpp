#include "card.hpp"
#include <string>

Card::Card(Suit suit, Rank rank) : suit(suit), rank(rank){}

Suit Card::getSuit() const {
    return this->suit;
}

Rank Card::getRank() const {
    return this->rank;
}

std::string suitToString(Suit suit){
    switch(suit){
        case Suit::SPADE : return "SPADE";
        case Suit::DIAMOND : return "DIAMOND";
        case Suit::HEART : return "HEART";
        case Suit::CLUB : return "CLUB";
    }
    return "UNKNOWN";
}

std::string rankToString(Rank rank){
    switch(rank){
        case Rank::TWO : return "TWO";
        case Rank::THREE : return "THREE";
        case Rank::FOUR : return "FOUR";
        case Rank::FIVE : return "FIVE";
        case Rank::SIX : return "SIX";
        case Rank::SEVEN : return "SEVEN";
        case Rank::EIGHT : return "EIGHT";
        case Rank::NINE : return "NINE";
        case Rank::TEN : return "TEN";
        case Rank::J : return "J";
        case Rank::Q : return "Q";
        case Rank::K : return "K";
        case Rank::A : return "A";
    }
    return "UNKNOWN";
}