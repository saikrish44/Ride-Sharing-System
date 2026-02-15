#include "Ride.h"

Ride::Ride(const std::string& id, const std::string& pickup, 
           const std::string& dropoff, double dist)
    : rideID(id), pickupLocation(pickup), dropoffLocation(dropoff), 
      distance(dist), fare(0.0) {
}

void Ride::rideDetails() const {
    std::cout << "\n========================================\n";
    std::cout << "Ride ID: " << rideID << "\n";
    std::cout << "Pickup Location: " << pickupLocation << "\n";
    std::cout << "Dropoff Location: " << dropoffLocation << "\n";
    std::cout << "Distance: " << distance << " miles\n";
    std::cout << "Fare: $" << fare << "\n";
    std::cout << "========================================\n";
}
