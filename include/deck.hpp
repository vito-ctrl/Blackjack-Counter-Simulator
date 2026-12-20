#include "card.hpp"
#include <vector>


class Deck {
    public:
        std::vector<Card> deck;

        Deck();
        const std::vector<Card>& getDeck() const;

};