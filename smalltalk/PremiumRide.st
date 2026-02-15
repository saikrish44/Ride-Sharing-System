Ride subclass: #PremiumRide
    instanceVariableNames: ''
    classVariableNames: ''
    package: 'RideSharingSystem'

PremiumRide class >> ratePerMile
    ^ 2.50

PremiumRide class >> baseFee
    ^ 5.00

PremiumRide >> initializeWithID: id pickup: pickup dropoff: dropoff distance: dist
    super initializeWithID: id pickup: pickup dropoff: dropoff distance: dist.
    self calculateFare.
    ^ self

PremiumRide >> calculateFare
    fare := self class baseFee + (distance * self class ratePerMile).
    ^ fare
