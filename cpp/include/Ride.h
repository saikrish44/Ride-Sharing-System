#ifndef RIDE_H
#define RIDE_H

#include <string>
#include <iostream>

class Ride {
protected:
    std::string rideID;
    std::string pickupLocation;
    std::string dropoffLocation;
    double distance;
    double fare;

public:
    Ride(const std::string& id, const std::string& pickup, 
         const std::string& dropoff, double dist);

    virtual ~Ride() = default;

    virtual double calculateFare() = 0;

    void rideDetails() const;

    std::string getRideID() const { return rideID; }
    std::string getPickupLocation() const { return pickupLocation; }
    std::string getDropoffLocation() const { return dropoffLocation; }
    double getDistance() const { return distance; }
    double getFare() const { return fare; }
};

#endif
