| ride1 ride2 ride3 ride4 allRides driver1 driver2 rider1 rider2 totalRevenue |

Transcript clear.

Transcript show: '************************************************'; cr.
Transcript show: '  RIDE SHARING SYSTEM DEMONSTRATION'; cr.
Transcript show: '************************************************'; cr.
Transcript show: 'Demonstrating OOP Principles: Encapsulation, Inheritance, Polymorphism'; cr; cr.

Transcript show: '************************************************'; cr.
Transcript show: '  1. CREATING RIDES (Inheritance)'; cr.
Transcript show: '************************************************'; cr; cr.

ride1 := StandardRide new initializeWithID: 'STD001' pickup: 'Downtown' dropoff: 'Airport' distance: 15.0.
ride2 := StandardRide new initializeWithID: 'STD002' pickup: 'Mall' dropoff: 'University' distance: 8.5.

ride3 := PremiumRide new initializeWithID: 'PRM001' pickup: 'Hotel' dropoff: 'Conference Center' distance: 12.0.
ride4 := PremiumRide new initializeWithID: 'PRM002' pickup: 'Home' dropoff: 'Restaurant' distance: 5.5.

Transcript show: 'Created 2 Standard Rides and 2 Premium Rides'; cr.
Transcript show: 'Standard Rate: $1.50/mile'; cr.
Transcript show: 'Premium Rate: $5.00 base + $2.50/mile'; cr; cr.

Transcript show: '************************************************'; cr.
Transcript show: '  2. POLYMORPHISM DEMONSTRATION'; cr.
Transcript show: '************************************************'; cr.
Transcript show: 'Storing different ride types in a single collection'; cr.
Transcript show: 'Calling calculateFare() polymorphically on each ride'; cr; cr.

allRides := OrderedCollection new.
allRides add: ride1.
allRides add: ride2.
allRides add: ride3.
allRides add: ride4.

Transcript show: '--- Polymorphic Fare Calculation ---'; cr.
totalRevenue := 0.0.

allRides do: [ :ride |
    | fare |
    fare := ride calculateFare.
    totalRevenue := totalRevenue + fare.
    
    Transcript cr.
    Transcript show: 'Ride ID: ', ride rideID.
    Transcript show: ' | Distance: ', ride distance printString, ' miles'.
    Transcript show: ' | Fare: $', fare printString; cr.
].

Transcript cr.
Transcript show: 'Total Revenue from All Rides: $', totalRevenue printString; cr.

Transcript show: '************************************************'; cr.
Transcript show: '  3. ENCAPSULATION - Driver Class'; cr.
Transcript show: '************************************************'; cr.
Transcript show: 'Driver''s assignedRides collection is PRIVATE'; cr.
Transcript show: 'Access only through public methods: addRide:, displayCompletedRides'; cr; cr.

driver1 := Driver new initializeWithID: 'DRV001' name: 'John Smith' rating: 4.8.
driver2 := Driver new initializeWithID: 'DRV002' name: 'Sarah Johnson' rating: 4.9.

Transcript show: '--- Assigning Rides to Drivers ---'; cr.
driver1 addRide: ride1.
driver1 addRide: ride3.
driver2 addRide: ride2.
driver2 addRide: ride4.

driver1 getDriverInfo.
driver2 getDriverInfo.

Transcript show: '************************************************'; cr.
Transcript show: '  4. ENCAPSULATION - Rider Class'; cr.
Transcript show: '************************************************'; cr.
Transcript show: 'Rider''s requestedRides collection is PRIVATE'; cr.
Transcript show: 'Access only through public methods: requestRide:, viewRides'; cr; cr.

rider1 := Rider new initializeWithID: 'RDR001' name: 'Alice Williams'.
rider2 := Rider new initializeWithID: 'RDR002' name: 'Bob Martinez'.

Transcript show: '--- Riders Requesting Rides ---'; cr.
rider1 requestRide: ride1.
rider1 requestRide: ride4.
rider2 requestRide: ride2.
rider2 requestRide: ride3.

Transcript show: '************************************************'; cr.
Transcript show: '  5. DETAILED RIDE INFORMATION'; cr.
Transcript show: '************************************************'; cr; cr.

Transcript show: '=== Driver 1 Completed Rides ==='; cr.
driver1 displayCompletedRides.

Transcript show: '=== Driver 2 Completed Rides ==='; cr.
driver2 displayCompletedRides.

Transcript show: '=== Rider 1 Requested Rides ==='; cr.
rider1 viewRides.

Transcript show: '=== Rider 2 Requested Rides ==='; cr.
rider2 viewRides.

Transcript show: '************************************************'; cr.
Transcript show: '  6. POLYMORPHISM SUMMARY'; cr.
Transcript show: '************************************************'; cr; cr.

Transcript show: 'Key Polymorphic Behaviors Demonstrated:'; cr.
Transcript show: '1. Base class reference (Ride) pointing to derived objects'; cr.
Transcript show: '2. Method calculateFare overridden in each subclass'; cr.
Transcript show: '3. Dynamic binding - correct version called at runtime'; cr.
Transcript show: '4. Single interface (Ride) with multiple implementations'; cr; cr.

Transcript show: 'Fare Comparison:'; cr.
Transcript show: '  10-mile Standard Ride: $', (10.0 * 1.50) printString; cr.
Transcript show: '  10-mile Premium Ride:  $', (5.00 + (10.0 * 2.50)) printString; cr.
Transcript show: '  Premium rides cost '; 
Transcript show: (((5.00 + (10.0 * 2.50)) / (10.0 * 1.50) * 100 - 100) rounded printString);
Transcript show: '% more for the same distance'; cr; cr.

Transcript show: '************************************************'; cr.
Transcript show: '  DEMONSTRATION COMPLETE'; cr.
Transcript show: '************************************************'; cr; cr.

Transcript show: 'OOP Principles Successfully Demonstrated:'; cr.
Transcript show: 'Encapsulation: Private instance variables with accessor methods'; cr.
Transcript show: 'Inheritance: StandardRide & PremiumRide extend Ride'; cr.
Transcript show: 'Polymorphism: Overridden methods with dynamic binding'; cr; cr.

Transcript show: 'System Statistics:'; cr.
Transcript show: '  Total Rides Created: ', allRides size printString; cr.
Transcript show: '  Total Drivers: 2'; cr.
Transcript show: '  Total Riders: 2'; cr.
Transcript show: '  Total Revenue: $', totalRevenue printString; cr; cr.
Transcript show: '************************************************'; cr; cr.
