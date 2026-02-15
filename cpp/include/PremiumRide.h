#ifndef PREMIUMRIDE_H
#define PREMIUMRIDE_H

#include "Ride.h"

class PremiumRide : public Ride {
private:
    static constexpr double RATE_PER_MILE = 2.50;
    static constexpr double BASE_FEE = 5.00;

public:
    PremiumRide(const std::string& id, const std::string& pickup, 
                const std::string& dropoff, double dist);

    double calculateFare() override;
};

#endif
