Object subclass: #Ride
    instanceVariableNames: 'rideID pickupLocation dropoffLocation distance fare'
    classVariableNames: ''
    package: 'RideSharingSystem'

Ride >> initializeWithID: id pickup: pickup dropoff: dropoff distance: dist
    rideID := id.
    pickupLocation := pickup.
    dropoffLocation := dropoff.
    distance := dist.
    fare := 0.0.
    ^ self

Ride >> rideID
    ^ rideID

Ride >> pickupLocation
    ^ pickupLocation

Ride >> dropoffLocation
    ^ dropoffLocation

Ride >> distance
    ^ distance

Ride >> fare
    ^ fare

Ride >> calculateFare
    self subclassResponsibility

Ride >> rideDetails
    Transcript cr.
    Transcript show: '========================================'; cr.
    Transcript show: 'Ride ID: ', self rideID; cr.
    Transcript show: 'Pickup Location: ', self pickupLocation; cr.
    Transcript show: 'Dropoff Location: ', self dropoffLocation; cr.
    Transcript show: 'Distance: ', self distance printString, ' miles'; cr.
    Transcript show: 'Fare: $', self fare printString; cr.
    Transcript show: '========================================'; cr.
