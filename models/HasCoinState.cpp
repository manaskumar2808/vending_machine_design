#include <iostream>
#include "HasCoinState.hpp"
#include "../VendingMachine.hpp"
using namespace std;

IVendingState* HasCoinState::insertCoin(VendingMachine* vendingMachine, int coins) {
    cout << "[SUCCESS] Coins inserted: " << coins << endl;
    vendingMachine->addCoins(coins);
    return vendingMachine->getHasCoinState();
}

IVendingState* HasCoinState::returnCoin(VendingMachine* vendingMachine) {
    cout << "[SUCCESS] Coins returned" << endl;
    vendingMachine->removeCoins();
    return vendingMachine->getNoCoinState();
}

IVendingState* HasCoinState::selectItem(VendingMachine* vendingMachine) {
    cout << "[SUCCESS] Item selected" << endl;
    return vendingMachine->getItemSelectedState();
}

IVendingState* HasCoinState::dispense(VendingMachine* vendingMachine) {
    cout << "[ERROR] Cannot dispense item, please select an item before dispensing!" << endl;
    return vendingMachine->getHasCoinState();
}

IVendingState* HasCoinState::refill(VendingMachine* vendingMachine, int quantity) {
    cout << "[ERROR] Cannot refill vending machine right now — please complete or cancel the transaction first!" << endl;
    return vendingMachine->getHasCoinState();
}

string HasCoinState::getStateName() {
    return "HAS_COIN_STATE";
}
