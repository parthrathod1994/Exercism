#pragma once
#include <string>
#include <vector>

namespace lasagna_master {

struct amount {
    int noodles;
    double sauce;
};

int preparationTime(std::vector<std::string> layer, int avgTime = 2);

amount quantities(std::vector<std::string> layer);

void addSecretIngredient(std::vector<std::string> &myList, const std::vector<std::string> friendList);
void addSecretIngredient(std::vector<std::string> &myList, const std::string secretIngredient);

std::vector<double> scaleRecipe(std::vector<double> qty, int n);

}  // namespace lasagna_master
