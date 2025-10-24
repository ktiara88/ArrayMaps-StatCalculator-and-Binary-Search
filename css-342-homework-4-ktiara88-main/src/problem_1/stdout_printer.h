#include <iostream>

#include "printer.h"

class StdoutPrinter : public Printer {
public:
    void print(std::string val) override { //hw
        // simply print out the value
        std::cout << val;
    }
};