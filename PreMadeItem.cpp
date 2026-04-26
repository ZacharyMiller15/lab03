#include "PreMadeItem.h"
#include <sstream>
#include <iomanip>

PreMadeItem::PreMadeItem(std::string n, std::string size) : IceCreamItem(size), name(n) {
    if (size == "small") {
        price = 4.00;
    } else if (size == "medium") {
        price = 6.00;
    } else {
        price = 7.50;
    }
}

std::string PreMadeItem::composeItem() {
    std::string res = "";
    res += "Pre-made Size: " + size + "\n";
    res += "Pre-made Item: " + name + "\n";

    std::ostringstream oss;
    oss << std::fixed << std::setprecision(2) << price;
    std::string p = oss.str();

    res += "Price: $" + p + "\n";
    return res;
}

double PreMadeItem::getPrice() {
    return price;
}

PreMadeItem::~PreMadeItem() {}