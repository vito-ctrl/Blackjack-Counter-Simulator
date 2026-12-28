#include <iostream>
#include "hand.hpp"

void Hand::addCard(Card card){
    this->hand.push_back(card);
}

void Hand::displayHand(){
    std::cout << "hand contant: ";
    for(Card h : this->hand){
        std::cout << suitToString(h.getSuit()) << " " << rankToString(h.getRank())<< " /";
    }
}

int Hand::calculatHandValue(){
    int result = 0;
    for(Card c : this->hand){
        int v = static_cast<int>(c.getRank()) + 2;
        if(c.getRank() == Rank::A){
            if(result < 11){
                result += 11;
            }else{
                result += 1;
            }
        }else if(v >= 10){
            result += 10;
        }else{
            result += v;
        }
    }
    return result;
}

void Hand::restartHand(){
    while(!this->hand.empty()) this->hand.pop_back();
}