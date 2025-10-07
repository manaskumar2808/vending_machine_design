#include <iostream>
#include "ItemSelectedState.hpp"
#include "../VendingMachine.hpp"
using namespace std;

IVendingState* ItemSelectedState::insertCoin(VendingMachine* vendingMachine, int coins) {
    cout << "[SUCCESS] Coins inserted: " << coins << endl;
    vendingMachine->addCoins(coins);
    return vendingMachine->getItemSelectedState();
}

IVendingState* ItemSelectedState::returnCoin(VendingMachine* vendingMachine) {
    cout << "[SUCCESS] Coins returned" << endl;
    vendingMachine->removeCoins();
    return vendingMachine->getNoCoinState();
}

IVendingState* ItemSelectedState::selectItem(VendingMachine* vendingMachine) {
    cout << "[ERROR] Item is already selected!" << endl;
    return vendingMachine->getItemSelectedState();
}

IVendingState* ItemSelectedState::dispense(VendingMachine* vendingMachine) {
    int price = vendingMachine->getPrice();
    int availableCoins = vendingMachine->getCoins();

    if (availableCoins < price) {
        cout << "[ERROR] Insufficient coins, please insert " 
             << price - availableCoins << " more coins to dispense." << endl;
        return vendingMachine->getItemSelectedState();
    }

    cout << "[SUCCESS] Item dispensed successfully!" << endl;
    vendingMachine->removeQuantity();
    int remainingItems = vendingMachine->getQuantity();

    return remainingItems == 0 
        ? vendingMachine->getSoldOutState() 
        : vendingMachine->getNoCoinState();
}

IVendingState* ItemSelectedState::refill(VendingMachine* vendingMachine, int quantity) {
    cout << "[ERROR] Cannot refill vending machine right now — "
         << "please dispense the selected item first!" << endl;
    return vendingMachine->getItemSelectedState();
}

string ItemSelectedState::getStateName() {
    return "ITEM_SELECTED_STATE";
}