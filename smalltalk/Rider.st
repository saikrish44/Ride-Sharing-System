Object subclass: #Rider
    instanceVariableNames: 'riderID name requestedRides'
    classVariableNames: ''
    package: 'RideSharingSystem'

Rider >> initializeWithID: id name: riderName
    riderID := id.
    name := riderName.
    requestedRides := OrderedCollection new.
    ^ self

Rider >> riderID
    ^ riderID

Rider >> name
    ^ name

Rider >> rideCount
    ^ requestedRides size

Rider >> requestRide: aRide
    requestedRides add: aRide.
    Transcript show: 'Ride ', aRide rideID, ' requested by ', name; cr.

Rider >> viewRides
    Transcript cr.
    Transcript show: '========================================'; cr.
    Transcript show: 'Requested Rides for Rider: ', name; cr.
    Transcript show: '========================================'; cr.
    
    requestedRides isEmpty
        ifTrue: [ Transcript show: 'No rides requested yet.'; cr ]
        ifFalse: [
            requestedRides do: [ :ride | ride rideDetails ]
        ].
