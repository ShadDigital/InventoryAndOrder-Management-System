#pragma once

#include <fstream>
#include <sstream>
#include <string>
#include <iostream>
#include "Product.h"
#include "Inventory.h"

using namespace std;

class Persistance {
public:
    void saveToFile();

    void loadFromFile();
};