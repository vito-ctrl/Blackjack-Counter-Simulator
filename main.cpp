#include <iostream>
#include "card.hpp"

using namespace std;

int main(){
    Card card(SPADE, TWO);

    cout << "21 black jack" << "\n";
    
    string s = suitToString(card.suit);
    string r = rankToString(card.rank);

    cout << r << " ";
    cout << s << "\n";
}