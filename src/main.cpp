#include <stdio.h>;
#include <iostream>
#include "body.h"

int main(int argc, char **argv)
{
    std::cout << "Simulation starting..." << std::endl;
    Body body1 = Body();
    std::cout << body1.acceleration[0] << std::endl;
    return 0;
}