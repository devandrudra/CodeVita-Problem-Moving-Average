#include "utils.h"
#include <fstream>

void saveVector(const std::vector<double>& data, const std::string& filename) {
    std::ofstream out(filename);
    for (double val : data) {
        out << val << "\n";
    }
    out.close();
}
