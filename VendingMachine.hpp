#ifndef VENDING_MACHINE_HPP
#define VENDING_MACHINE_HPP

#include <iostream>

class IVendingState;
class NoCoinState;
class HasCoinState;
class ItemSelectedState;
class SoldOutState;

class VendingMachine {
    IVendingState* currentState;
    int coins;
    int price;
    int quantity;

    IVendingState* noCoinState;
    IVendingState* hasCoinState;
    IVendingState* itemSelectedState;
    IVendingState* soldOutState;

public:
    VendingMachine(int price, int quantity);

    IVendingState* getNoCoinState();
    IVendingState* getHasCoinState();
    IVendingState* getItemSelectedState();
    IVendingState* getSoldOutState();

    void insertCoin(int coins);
    void returnCoin();
    void addCoins(int coins);
    void removeCoins();
    int getCoins();

    void refill(int quantity);
    void addQuantity(int quantity);
    void removeQuantity();
    int getQuantity();

    void selectItem();
    void dispense();
    int getPrice();

    void displayStateName();
};

#endif
