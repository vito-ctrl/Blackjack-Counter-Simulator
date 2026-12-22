#include "card.hpp"
#include "deck.hpp"

#include <algorithm>
#include <random>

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

void Deck::shuffle(){
    std::random_device rd;
    std::mt19937 g(rd());
    std::shuffle(this->deck.begin(), this->deck.end(), g);
}


Card Deck::getOneCard(){
    if(this->deck.empty()) throw std::runtime_error("deck is empty");
    
    Card card = this->deck.back();

    this->deck.pop_back();
    return card;
}