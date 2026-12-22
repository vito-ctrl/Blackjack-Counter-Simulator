#include <iostream>
#include "hand.hpp"

// Hand::Hand(Card card){
//     this->hand.push(card);
// }

// const std::vector<Card>& Hand::getHand(){
//     return this->hand;
// }

void Hand::addCard(Card card){
    this->hand.push_back(card);
}

void Hand::displayHand(){
    std::cout << "hand contant : ";
    for(Card h : this->hand){
        std::cout << suitToString(h.getSuit()) << " " << rankToString(h.getRank())<< " /";
    }
}