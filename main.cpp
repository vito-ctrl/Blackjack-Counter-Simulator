#include <iostream>
#include "card.hpp"

using namespace std;

int main(){
    Card card(HEART, THREE);

    cout << "21 black jack" << "\n";
    
    string s = suitToString(card.getSuit());
    string r = rankToString(card.getRank());

    cout << r << " ";
    cout << s << "\n";
}