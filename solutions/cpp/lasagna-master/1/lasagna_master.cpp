#include "lasagna_master.h"

namespace lasagna_master {

// TODO: add your solution here
int preparationTime(std::vector<std::string> layer, int avgTime){
    return layer.size() * avgTime;
}

amount quantities(std::vector<std::string> layer)
{
    amount data{0,0};
    for(std::string s:layer){
        if(s == "sauce"){
            data.sauce += 0.2;
        } else if(s == "noodles"){
            data.noodles += 50;
        }
    }
    return data;
}

void addSecretIngredient(std::vector<std::string> &myList, const std::vector<std::string> friendList){
    int index1 = myList.size() - 1;
    int index2 = friendList.size() - 1;
    myList[index1] = friendList[index2];
}

void addSecretIngredient(std::vector<std::string> &myList, const std::string friendList){
    int index = myList.size() - 1;
    myList[index] = friendList;
}

std::vector<double> scaleRecipe(std::vector<double> qty, int n){
    std::vector<double> newqty;
    
    for(double q:qty){
        newqty.emplace_back(q * n/2);
    }
    return newqty;
}

}  // namespace lasagna_master
