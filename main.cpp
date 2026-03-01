#include "Controller/Controller.hpp"
#include <cstdlib>
#include <iostream>
#include <string>
  
int main(int argc, char **argv)
{
    if (argc < 2)
    {
        std::cerr << "Usage: " << argv[0] << " <number_of_disks>\n";
        return 1;
    }

    int amountOfDisks = std::atoi(argv[1]);
    if (amountOfDisks <= 0)
    {
        std::cerr << "Error: number_of_disks must be a positive integer.\n";
        return 1;
    }

    Controller run(amountOfDisks);
    run.play();
    return 0;
}