#include "SoldOutState.hpp"
#include "../VendingMachine.hpp"
#include <iostream>
using namespace std;

IVendingState* SoldOutState::insertCoin(VendingMachine* vendingMachine, int coins) {
    cout << "[ERROR] Cannot insert coins at the moment, please refill the vending machine to proceed!" << endl;
    return vendingMachine->getSoldOutState();
}

IVendingState* SoldOutState::returnCoin(VendingMachine* vendingMachine) {
    cout << "[ERROR] Cannot return coins at the moment, please refill the vending machine to proceed!" << endl;
    return vendingMachine->getSoldOutState();
}

IVendingState* SoldOutState::selectItem(VendingMachine* vendingMachine) {
    cout << "[ERROR] Cannot select items at the moment, please refill the vending machine to proceed!" << endl;
    return vendingMachine->getSoldOutState();
}

IVendingState* SoldOutState::dispense(VendingMachine* vendingMachine) {
    cout << "[ERROR] Cannot dispense items at the moment, please refill the vending machine to proceed!" << endl;
    return vendingMachine->getSoldOutState();
}

IVendingState* SoldOutState::refill(VendingMachine* vendingMachine, int quantity) {
    cout << "[SUCCESS] Refilled vending machine with quantity: " << quantity << endl;
    vendingMachine->addQuantity(quantity);
    return vendingMachine->getNoCoinState();
}

string SoldOutState::getStateName() {
    return "SOLD_OUT_STATE";
}
