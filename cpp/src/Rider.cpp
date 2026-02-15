#include "Rider.h"
#include <iostream>

Rider::Rider(const std::string& id, const std::string& riderName)
    : riderID(id), name(riderName) {
}

void Rider::requestRide(std::shared_ptr<Ride> ride) {
    if (ride) {
        requestedRides.push_back(ride);
        std::cout << "Ride " << ride->getRideID() << " requested by " << name << "\n";
    }
}

void Rider::viewRides() const {
    std::cout << "\n========================================\n";
    std::cout << "Requested Rides for Rider: " << name << "\n";
    std::cout << "========================================\n";
    
    if (requestedRides.empty()) {
        std::cout << "No rides requested yet.\n";
        return;
    }

    for (const auto& ride : requestedRides) {
        ride->rideDetails();
    }
}
