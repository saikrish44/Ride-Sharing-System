#include "StandardRide.h"

StandardRide::StandardRide(const std::string& id, const std::string& pickup, 
                           const std::string& dropoff, double dist)
    : Ride(id, pickup, dropoff, dist) {
    calculateFare();
}

double StandardRide::calculateFare() {
    fare = distance * RATE_PER_MILE;
    return fare;
}
