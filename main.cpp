#include <iostream>
#include <cassert>
#include <vector>
#include <cmath>
#include "functions.h"
#include "rootfinding.h"
#include "file_io.h"
#include <fstream>
#include <string>
#include <unistd.h>


int main()
{
    // Here are roots between 1/5782 and 1. One can change the interval
    
std::vector<double> roots_q; //
    double i = 1.0;
    while (i >=  1.0 / 5782.0){
        roots_q.push_back( Bisect3( q, i , i - (2 * (1e-6))  ,  1e-6));
        i -= (2 * 1e-6);
    }
    
   // Here we save the roots in a txt file on our computer

    std::cout << "Here are"  << roots_q.size() << "\nRoots of q(x):\n";
    for (double r : roots_q)
        std::cout << r << "\n";
    write_vector_to_file("roots_q.txt", roots_q);

    return 0;
}





