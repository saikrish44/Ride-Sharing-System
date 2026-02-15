#include "Driver.h"
#include <iostream>
#include <iomanip>

Driver::Driver(const std::string& id, const std::string& driverName, double driverRating)
    : driverID(id), name(driverName), rating(driverRating) {
}

void Driver::addRide(std::shared_ptr<Ride> ride) {
    if (ride) {
        assignedRides.push_back(ride);
        std::cout << "Ride " << ride->getRideID() << " assigned to driver " << name << "\n";
    }
}

void Driver::getDriverInfo() const {
    std::cout << "\n========================================\n";
    std::cout << "Driver Information\n";
    std::cout << "========================================\n";
    std::cout << "Driver ID: " << driverID << "\n";
    std::cout << "Name: " << name << "\n";
    std::cout << "Rating: " << std::fixed << std::setprecision(1) << rating << "/5.0\n";
    std::cout << "Total Rides Completed: " << assignedRides.size() << "\n";
    std::cout << "========================================\n";
}

void Driver::displayCompletedRides() const {
    std::cout << "\n========================================\n";
    std::cout << "Completed Rides for Driver: " << name << "\n";
    std::cout << "========================================\n";
    
    if (assignedRides.empty()) {
        std::cout << "No rides completed yet.\n";
        return;
    }

    for (const auto& ride : assignedRides) {
        ride->rideDetails();
    }
}
