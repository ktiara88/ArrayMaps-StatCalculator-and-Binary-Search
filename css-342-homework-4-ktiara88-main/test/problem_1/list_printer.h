#include "problem_1/printer.h"
#include "problem_1/list/linked_list.h"

class MemoryPrinter : public Printer {
private:
    std::vector<std::string> output;
public:
    const std::vector<std::string> &get_output() const {
        return output;
    }

    void clear() {
        output.clear();
    }

    void print(std::string val) override { // hw
        // push back the value into the string vector
        output.push_back(val);
        // emplace a new line since that is what the test cases ask for
        output.emplace_back("\n");
    };
};