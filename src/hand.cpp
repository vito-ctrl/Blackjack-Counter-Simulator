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
    int aces = 0;
    for(const Card& c : this->hand){
        int v = static_cast<int>(c.getRank()) + 2;
        if(c.getRank() == Rank::A){
            result += 11;
            aces++;
        }else if(v >= 10){
            result += 10;
        }else{
            result += v;
        }
    }

    while (result > 21 && aces > 0) {
        result -= 10;
        aces--;
    }
    
    return result;
}

void Hand::restartHand(){
    while(!this->hand.empty()) this->hand.pop_back();
}