#include "card.hpp"
#include <string>

Card::Card(Suit suit, Rank rank){
    this->suit = suit;
    this->rank = rank;
}

Suit Card::getSuit(){
    return this->suit;
}

Rank Card::getRank(){
    return this->rank;
}

std::string suitToString(Suit suit){
    switch(suit){
        case SPADE : return "SPADE";
        case DIAMOND : return "DIAMOND";
        case HEART : return "HEART";
        case CLUB : return "CLUB";
    }
    return "UNKNOWN";
}

std::string rankToString(Rank rank){
    switch(rank){
        case TWO : return "TWO";
        case THREE : return "THREE";
        case FOUR : return "FOUR";
        case FIVE : return "FIVE";
        case SIX : return "SIX";
        case SEVEN : return "SEVEN";
        case EIGHT : return "EIGHT";
        case NINE : return "NINE";
        case TEN : return "TEN";
        case J : return "J";
        case Q : return "Q";
        case K : return "K";
        case A : return "A";
    }
    return "UNKNOWN";
}