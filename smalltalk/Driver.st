Object subclass: #Driver
    instanceVariableNames: 'driverID name rating assignedRides'
    classVariableNames: ''
    package: 'RideSharingSystem'

Driver >> initializeWithID: id name: driverName rating: driverRating
    driverID := id.
    name := driverName.
    rating := driverRating.
    assignedRides := OrderedCollection new.
    ^ self

Driver >> driverID
    ^ driverID

Driver >> name
    ^ name

Driver >> rating
    ^ rating

Driver >> rideCount
    ^ assignedRides size

Driver >> addRide: aRide
    assignedRides add: aRide.
    Transcript show: 'Ride ', aRide rideID, ' assigned to driver ', name; cr.

Driver >> getDriverInfo
    Transcript cr.
    Transcript show: '========================================'; cr.
    Transcript show: 'Driver Information'; cr.
    Transcript show: '========================================'; cr.
    Transcript show: 'Driver ID: ', self driverID; cr.
    Transcript show: 'Name: ', self name; cr.
    Transcript show: 'Rating: ', self rating printString, '/5.0'; cr.
    Transcript show: 'Total Rides Completed: ', self rideCount printString; cr.
    Transcript show: '========================================'; cr.

Driver >> displayCompletedRides
    Transcript cr.
    Transcript show: '========================================'; cr.
    Transcript show: 'Completed Rides for Driver: ', name; cr.
    Transcript show: '========================================'; cr.
    
    assignedRides isEmpty
        ifTrue: [ Transcript show: 'No rides completed yet.'; cr ]
        ifFalse: [
            assignedRides do: [ :ride | ride rideDetails ]
        ].
