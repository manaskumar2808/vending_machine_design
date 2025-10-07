#include <iostream>
#include "VendingMachine.hpp"
using namespace std;

int main() {
    VendingMachine vendingMachine(5, 3);
    vendingMachine.displayStateName();
    vendingMachine.insertCoin(4);
    vendingMachine.displayStateName();
    vendingMachine.selectItem();
    vendingMachine.displayStateName();
    vendingMachine.dispense();
    vendingMachine.displayStateName();
    vendingMachine.insertCoin(1);
    vendingMachine.dispense();
    vendingMachine.displayStateName();

    return 0;
}