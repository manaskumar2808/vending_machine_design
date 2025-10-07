#ifndef ITEM_SELECTED_STATE_HPP
#define ITEM_SELECTED_STATE_HPP

#include <string>
#include "../interfaces/IVendingState.hpp"

class VendingMachine;

class ItemSelectedState : public IVendingState {
public:
    IVendingState* insertCoin(VendingMachine* vendingMachine, int coins) override;
    IVendingState* returnCoin(VendingMachine* vendingMachine) override;
    IVendingState* selectItem(VendingMachine* vendingMachine) override;
    IVendingState* dispense(VendingMachine* vendingMachine) override;
    IVendingState* refill(VendingMachine* vendingMachine, int quantity) override;
    std::string getStateName() override;
};

#endif