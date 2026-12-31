#ifndef BLACKJACK_HPP
#define BLACKJACK_HPP

#include <hand.hpp>
#include <deck.hpp>

class Blackjack {
    private:
        Deck deck;
        Hand playerHand;
        Hand dealerHand;
    public:
        Blackjack();

        void startGame();

        void dealInitialCards();
        
        void hit();

        void displayHands();

        void dealerbehavior();
};

#endif