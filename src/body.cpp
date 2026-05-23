#include "body.h"
#include <iostream>

Body::Body()
{
    std::cout << "Body initialized" << std::endl;
    acceleration[0] = 0.0;
    acceleration[1] = 0.0;
}