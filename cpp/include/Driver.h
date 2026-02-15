#ifndef DRIVER_H
#define DRIVER_H

#include <string>
#include <vector>
#include <memory>
#include "Ride.h"

class Driver {
private:
    std::string driverID;
    std::string name;
    double rating;
    std::vector<std::shared_ptr<Ride>> assignedRides;

public:
    Driver(const std::string& id, const std::string& driverName, double driverRating);

    void addRide(std::shared_ptr<Ride> ride);

    void getDriverInfo() const;

    void displayCompletedRides() const;

    std::string getDriverID() const { return driverID; }
    std::string getName() const { return name; }
    double getRating() const { return rating; }
    size_t getRideCount() const { return assignedRides.size(); }
};

#endif
