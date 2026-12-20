#include "card.hpp"
#include "deck.hpp"

Deck::Deck(){
    for(int i = static_cast<int>(Suit::SPADE); i <= static_cast<int>(Suit::CLUB); i++){
        for(int j = static_cast<int>(Rank::TWO); j <= static_cast<int>(Rank::A); j++){
            this->deck.push_back(Card(static_cast<Suit>(i), static_cast<Rank>(j)));
        }
    }
}

const std::vector<Card>& Deck::getDeck() const {
    return this->deck;
}