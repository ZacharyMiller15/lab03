#include "CustomItem.h"
#include <set>
#include <sstream>
#include <iomanip>

CustomItem::CustomItem(std::string size) : IceCreamItem(size) {
    if (size == "small") {
        price = 3.00;
    } else if (size == "medium") {
        price = 5.00;
    } else {
        price = 6.50;
    }
}

std::string CustomItem::composeItem() {
    std::string res = "";
    res += "Custom Size: " + size + "\n";
    res += "Toppings:\n";

    std::set<std::pair<std::string, int>> sorted_toppings;
    for (const auto& pair : toppings) {
        sorted_toppings.insert(pair);
    }

    for (auto i = sorted_toppings.begin(); i != sorted_toppings.end(); i++) {
        res += i->first + ": " + std::to_string(i->second) + " oz\n";
    }

    std::ostringstream oss;
    oss << std::fixed << std::setprecision(2) << price;
    std::string p = oss.str();

    res += "Price: $" + p + "\n";
    return res;
}

void CustomItem::addTopping(std::string topping) {
    toppings[topping]++;
    price += 0.4;
}

double CustomItem::getPrice() {
    return price;
}

CustomItem::~CustomItem() {}