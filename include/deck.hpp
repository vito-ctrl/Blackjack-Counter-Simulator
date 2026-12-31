#ifndef DECK_HPP
#define DECK_HPP

#include "card.hpp"
#include <vector>


class Deck {
    private:
        std::vector<Card> deck;
    public:
        Deck();
        const std::vector<Card>& getDeck() const;

        void shuffle();
    
        Card getOneCard();
};

#endif
