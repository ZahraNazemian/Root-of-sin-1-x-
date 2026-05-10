#include <vector>
#include <string>
#include <fstream>
#include "functions.h"
#include <cmath>

double q(double const x) // Here is simply the defination of q = sin(1/x)
{
    return sin(1.0 / x);
}

// Here is also a function that is going to write the roots that it founds at the end in a txt file
void write_vector_to_file(const std::string& filename, const std::vector<double>& vec) {
    std::ofstream outfile(filename);
    for (double value : vec) {
        outfile << value << "\n";
    }
    outfile.close();
}
