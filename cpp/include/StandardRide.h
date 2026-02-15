#ifndef STANDARDRIDE_H
#define STANDARDRIDE_H

#include "Ride.h"

class StandardRide : public Ride {
private:
    static constexpr double RATE_PER_MILE = 1.50;

public:
    StandardRide(const std::string& id, const std::string& pickup, 
                 const std::string& dropoff, double dist);

    double calculateFare() override;
};

#endif
