#include "PremiumRide.h"

PremiumRide::PremiumRide(const std::string& id, const std::string& pickup, 
                         const std::string& dropoff, double dist)
    : Ride(id, pickup, dropoff, dist) {
    calculateFare();
}

double PremiumRide::calculateFare() {
    fare = BASE_FEE + (distance * RATE_PER_MILE);
    return fare;
}
