Ride subclass: #StandardRide
    instanceVariableNames: ''
    classVariableNames: ''
    package: 'RideSharingSystem'

StandardRide class >> ratePerMile
    ^ 1.50

StandardRide >> initializeWithID: id pickup: pickup dropoff: dropoff distance: dist
    super initializeWithID: id pickup: pickup dropoff: dropoff distance: dist.
    self calculateFare.
    ^ self

StandardRide >> calculateFare
    fare := distance * self class ratePerMile.
    ^ fare
