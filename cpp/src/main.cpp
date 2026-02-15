#include <iostream>
#include <vector>
#include <memory>
#include <iomanip>
#include "Ride.h"
#include "StandardRide.h"
#include "PremiumRide.h"
#include "Driver.h"
#include "Rider.h"

void printSectionHeader(const std::string& title) {
    std::cout << "\n\n";
    std::cout << "************************************************\n";
    std::cout << "  " << title << "\n";
    std::cout << "************************************************\n";
}

int main() {
    std::cout << std::fixed << std::setprecision(2);
    
    printSectionHeader("RIDE SHARING SYSTEM DEMONSTRATION");
    std::cout << "Demonstrating OOP Principles: Encapsulation, Inheritance, Polymorphism\n";

    printSectionHeader("1. CREATING RIDES (Inheritance)");
    
    auto ride1 = std::make_shared<StandardRide>("STD001", "Downtown", "Airport", 15.0);
    auto ride2 = std::make_shared<StandardRide>("STD002", "Mall", "University", 8.5);
    
    auto ride3 = std::make_shared<PremiumRide>("PRM001", "Hotel", "Conference Center", 12.0);
    auto ride4 = std::make_shared<PremiumRide>("PRM002", "Home", "Restaurant", 5.5);
    
    std::cout << "\nCreated 2 Standard Rides and 2 Premium Rides\n";
    std::cout << "Standard Rate: $1.50/mile\n";
    std::cout << "Premium Rate: $5.00 base + $2.50/mile\n";

    printSectionHeader("2. POLYMORPHISM DEMONSTRATION");
    std::cout << "Storing different ride types in a single collection\n";
    std::cout << "Calling calculateFare() polymorphically on each ride\n";
    
    std::vector<std::shared_ptr<Ride>> allRides;
    allRides.push_back(ride1);
    allRides.push_back(ride2);
    allRides.push_back(ride3);
    allRides.push_back(ride4);
    
    std::cout << "\n--- Polymorphic Fare Calculation ---\n";
    double totalRevenue = 0.0;
    
    for (const auto& ride : allRides) {
        double fare = ride->calculateFare();
        totalRevenue += fare;
        
        std::cout << "\nRide ID: " << ride->getRideID() 
                  << " | Distance: " << ride->getDistance() << " miles"
                  << " | Fare: $" << fare;
    }
    
    std::cout << "\n\nTotal Revenue from All Rides: $" << totalRevenue << "\n";

    printSectionHeader("3. ENCAPSULATION - Driver Class");
    std::cout << "Driver's assignedRides collection is PRIVATE\n";
    std::cout << "Access only through public methods: addRide(), displayCompletedRides()\n";
    
    Driver driver1("DRV001", "John Smith", 4.8);
    Driver driver2("DRV002", "Sarah Johnson", 4.9);
    
    std::cout << "\n--- Assigning Rides to Drivers ---\n";
    driver1.addRide(ride1);
    driver1.addRide(ride3);
    driver2.addRide(ride2);
    driver2.addRide(ride4);
    
    driver1.getDriverInfo();
    driver2.getDriverInfo();

    printSectionHeader("4. ENCAPSULATION - Rider Class");
    std::cout << "Rider's requestedRides collection is PRIVATE\n";
    std::cout << "Access only through public methods: requestRide(), viewRides()\n";
    
    Rider rider1("RDR001", "Alice Williams");
    Rider rider2("RDR002", "Bob Martinez");
    
    std::cout << "\n--- Riders Requesting Rides ---\n";
    rider1.requestRide(ride1);
    rider1.requestRide(ride4);
    rider2.requestRide(ride2);
    rider2.requestRide(ride3);

    printSectionHeader("5. DETAILED RIDE INFORMATION");
    
    std::cout << "\n=== Driver 1 Completed Rides ===";
    driver1.displayCompletedRides();
    
    std::cout << "\n=== Driver 2 Completed Rides ===";
    driver2.displayCompletedRides();
    
    std::cout << "\n=== Rider 1 Requested Rides ===";
    rider1.viewRides();
    
    std::cout << "\n=== Rider 2 Requested Rides ===";
    rider2.viewRides();

    printSectionHeader("6. POLYMORPHISM SUMMARY");
    std::cout << "\nKey Polymorphic Behaviors Demonstrated:\n";
    std::cout << "1. Base class pointer (Ride*) pointing to derived objects\n";
    std::cout << "2. Virtual function calculateFare() overridden in each subclass\n";
    std::cout << "3. Dynamic binding - correct version called at runtime\n";
    std::cout << "4. Single interface (Ride) with multiple implementations\n";
    
    std::cout << "\n\nFare Comparison:\n";
    std::cout << "  10-mile Standard Ride: $" << (10.0 * 1.50) << "\n";
    std::cout << "  10-mile Premium Ride:  $" << (5.00 + 10.0 * 2.50) << "\n";
    std::cout << "  Premium rides cost " << std::fixed << std::setprecision(1) 
              << ((5.00 + 10.0 * 2.50) / (10.0 * 1.50) * 100 - 100) 
              << "% more for the same distance\n";

    printSectionHeader("DEMONSTRATION COMPLETE");
    std::cout << "\nOOP Principles Successfully Demonstrated:\n";
    std::cout << "Encapsulation: Private members with public accessors\n";
    std::cout << "Inheritance: StandardRide & PremiumRide extend Ride\n";
    std::cout << "Polymorphism: Virtual functions with dynamic binding\n";
    std::cout << "\nSystem Statistics:\n";
    std::cout << "  Total Rides Created: " << allRides.size() << "\n";
    std::cout << "  Total Drivers: 2\n";
    std::cout << "  Total Riders: 2\n";
    std::cout << "  Total Revenue: $" << std::fixed << std::setprecision(2) << totalRevenue << "\n";
    std::cout << "\n************************************************\n\n";

    return 0;
}
