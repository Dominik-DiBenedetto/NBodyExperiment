#ifndef BODY_H
#define BODY_H

struct Body
{
    double mass;
    double position[2];
    double velocity[2];
    double acceleration[2];

    Body();
};

#endif