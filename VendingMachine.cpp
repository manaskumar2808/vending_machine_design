#include "./VendingMachine.hpp"
#include "interfaces/IVendingState.hpp"
#include "models/NoCoinState.hpp"
#include "models/HasCoinState.hpp"
#include "models/ItemSelectedState.hpp"
#include "models/SoldOutState.hpp"
#include <iostream>
using namespace std;

VendingMachine::VendingMachine(int price, int quantity) {
    this->price = price;
    this->quantity = quantity;
    this->coins = 0;

    noCoinState = new NoCoinState();
    hasCoinState = new HasCoinState();
    itemSelectedState = new ItemSelectedState();
    soldOutState = new SoldOutState();

    if (quantity > 0)
        currentState = noCoinState;
    else
        currentState = soldOutState;
}

IVendingState* VendingMachine::getNoCoinState() { return noCoinState; }
IVendingState* VendingMachine::getHasCoinState() { return hasCoinState; }
IVendingState* VendingMachine::getItemSelectedState() { return itemSelectedState; }
IVendingState* VendingMachine::getSoldOutState() { return soldOutState; }

void VendingMachine::insertCoin(int coins) {
    currentState = currentState->insertCoin(this, coins);
}

void VendingMachine::returnCoin() {
    currentState = currentState->returnCoin(this);
}

void VendingMachine::addCoins(int coins) { this->coins += coins; }

void VendingMachine::removeCoins() { coins = 0; }

int VendingMachine::getCoins() { return coins; }

void VendingMachine::refill(int quantity) {
    currentState = currentState->refill(this, quantity);
}

void VendingMachine::addQuantity(int quantity) { this->quantity += quantity; }

void VendingMachine::removeQuantity() { this->quantity--; }

int VendingMachine::getQuantity() { return quantity; }

void VendingMachine::selectItem() {
    currentState = currentState->selectItem(this);
}

void VendingMachine::dispense() {
    currentState = currentState->dispense(this);
}

int VendingMachine::getPrice() { return price; }

void VendingMachine::displayStateName() {
    cout << "[STATE] " << currentState->getStateName() << endl;
}
