#include <iostream>
#include "card.hpp"

using namespace std;

int main(){
    cout << "21 black jack" << "\n";

    const Card card(Suit::HEART, Rank::A);

    cout << suitToString(card.getSuit()) << "\n";
    cout << rankToString(card.getRank()) << "\n";
    
    // cout << r << " ";
    // cout << s << "\n";
}