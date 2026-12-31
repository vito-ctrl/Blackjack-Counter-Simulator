#include <iostream>
#include "blackjack.hpp"

#include "deck.hpp"
#include "hand.hpp"

Blackjack::Blackjack(): deck(), dealerHand(), playerHand() {}


// void Blackjack::dealerbehavior(){
//     while(this->hand.calculatHandValue() <= 16){
//         hand.addCard(deck.getOneCard());
//     }
// }   

void Blackjack::startGame(){
    // if(!this->dealerHand.empty() && !this->playerHand.empty()){
        this->deck.shuffle();
        
        this->dealerHand.restartHand();
        this->playerHand.restartHand();
    // }else{
    // }
}

void Blackjack::dealInitialCards(){
    // initial dealer and player hand with two cards;

    this->playerHand.addCard(this->deck.getOneCard());
    this->dealerHand.addCard(this->deck.getOneCard());

    this->playerHand.addCard(this->deck.getOneCard());
    this->dealerHand.addCard(this->deck.getOneCard()); 
}

void Blackjack::displayHands(){
    std::cout << "-------- dealer hand --------- \n";
    this->dealerHand.displayHand();

    std::cout << "\n-------- player hand --------- \n";
    this->playerHand.displayHand();
}
// void Blackjack::hit(){
//     this->playerHand.addCard(this->deck.getOneCard());
// }