#ifndef RIDER_H
#define RIDER_H

#include <string>
#include <vector>
#include <memory>
#include "Ride.h"

class Rider {
private:
    std::string riderID;
    std::string name;
    std::vector<std::shared_ptr<Ride>> requestedRides;

public:
    Rider(const std::string& id, const std::string& riderName);

    void requestRide(std::shared_ptr<Ride> ride);

    void viewRides() const;

    std::string getRiderID() const { return riderID; }
    std::string getName() const { return name; }
    size_t getRideCount() const { return requestedRides.size(); }
};

#endif
