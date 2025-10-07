#ifndef IVENDING_STATE_HPP
#define IVENDING_STATE_HPP

#include <string>
using namespace std;

class VendingMachine;

class IVendingState {
public:
    virtual IVendingState* insertCoin(VendingMachine*, int) = 0;
    virtual IVendingState* returnCoin(VendingMachine*) = 0;
    virtual IVendingState* selectItem(VendingMachine*) = 0;
    virtual IVendingState* dispense(VendingMachine*) = 0;
    virtual IVendingState* refill(VendingMachine*, int) = 0;
    virtual string getStateName() = 0;
};

#endif