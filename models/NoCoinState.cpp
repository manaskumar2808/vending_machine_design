#include <iostream>
#include "NoCoinState.hpp"
#include "../interfaces/IVendingState.hpp"
#include "../VendingMachine.hpp"
using namespace std;

IVendingState* NoCoinState::insertCoin(VendingMachine* vendingMachine, int coins) {
    cout << "[SUCCESS] Coins inserted: " << coins << endl;
    vendingMachine->addCoins(coins);
    return vendingMachine->getHasCoinState();
}

IVendingState* NoCoinState::returnCoin(VendingMachine* vendingMachine) {
    cout << "[ERROR] No coin to return!" << endl;
    return vendingMachine->getNoCoinState();
}

IVendingState* NoCoinState::selectItem(VendingMachine* vendingMachine) {
    cout << "[ERROR] Cannot select item — please insert coins first!" << endl;
    return vendingMachine->getNoCoinState();
}

IVendingState* NoCoinState::dispense(VendingMachine* vendingMachine) {
    cout << "[ERROR] Cannot dispense item — please insert coins and select item first!" << endl;
    return vendingMachine->getNoCoinState();
}

IVendingState* NoCoinState::refill(VendingMachine* vendingMachine, int quantity) {
    cout << "[SUCCESS] Vending machine refilled with quantity: " << quantity << endl;
    vendingMachine->addQuantity(quantity);
    return vendingMachine->getNoCoinState();
}

string NoCoinState::getStateName() {
    return "NO_COIN_STATE";
}
