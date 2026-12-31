#include "vehicle_purchase.h"
#include<iostream>

namespace vehicle_purchase {

// needs_license determines whether a license is needed to drive a type of
// vehicle. Only "car" and "truck" require a license.
bool needs_license(std::string kind) {
    // TODO: Return true if you need a license for that kind of vehicle.
    return kind == "car" || kind == "truck";
}

// choose_vehicle recommends a vehicle for selection. It always recommends the
// vehicle that comes first in lexicographical order.
std::string choose_vehicle(std::string option1, std::string option2) {
    int count = 0;
    int Total = option1.size();
    while(count<Total){
        if(option1[count] < option2[count]){
            return option1 + " is clearly the better choice.";
        } else if(option1[count] > option2[count])  {
            return option2 + " is clearly the better choice.";
        }
        count++;
    }
    return "No Better choice";
}

// calculate_resell_price calculates how much a vehicle can resell for at a
// certain age.
double calculate_resell_price(double original_price, double age) {
    if(age < 3){
        return original_price - (original_price * 20 /100);
    } else if(age < 10) {
        return original_price - (original_price * 30 /100);
    } else {
        return original_price - (original_price * 50 /100);
    }
}

}  // namespace vehicle_purchase
