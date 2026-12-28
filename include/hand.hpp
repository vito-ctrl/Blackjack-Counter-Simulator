#ifndef HAND_HPP
#define HAND_HPP

#include <vector>
#include <card.hpp>

class Hand {
    private:
        std::vector<Card> hand;
    public:
        void addCard(Card card);
    
        void displayHand();
        
        int calculatHandValue();

        void restartHand();
};

#endif