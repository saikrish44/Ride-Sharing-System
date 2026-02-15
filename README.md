# Ride Sharing System

## Project Description
This project demonstrates Object-Oriented Programming (OOP) principles using a Ride Sharing System example. It is implemented in both C++ and Smalltalk to showcase how different languages handle OOP concepts.

The system models:
- **Riders**: Request rides.
- **Drivers**: Accept and complete rides.
- **Rides**: Can be Standard or Premium, with different fare calculations.

## OOP Principles Demonstrated
1. **Encapsulation**: Data hiding is achieved by making class attributes private and providing public accessor methods.
2. **Inheritance**: StandardRide and PremiumRide inherit from a base Ride class, reusing common logic while specializing behavior.
3. **Polymorphism**: The system treats different ride types uniformly using the base Ride class interface. The calculateFare method is overridden in subclasses to provide specific implementations.

## Installation and Execution

### C++ Implementation

**Prerequisites:**
- A C++ compiler (GCC, Clang, or MSVC).
- CMake (optional, but recommended for larger projects).

**Compilation:**
Navigate to the cpp directory and compile the source files.

```bash
cd cpp
g++ -I include src/*.cpp -o RideSharingSystem
```

**Running:**
Execute the compiled binary.

```bash
./RideSharingSystem
```

### Smalltalk Implementation

**Prerequisites:**
- GNU Smalltalk (gst) or a compatible Smalltalk environment.

**Running:**
Navigate to the smalltalk directory and run the demo.st script along with the class definitions.

```bash
cd smalltalk
gst Ride.st StandardRide.st PremiumRide.st Driver.st Rider.st demo.st
```

## Program Output

The following screenshots demonstrate the program output, showing ride creation, fare calculation, and polymorphic behavior.

**Output Screenshot 1**
![Output 1](screenshots/1.png)

**Output Screenshot 2**
![Output 2](screenshots/2.png)

**Output Screenshot 3**
![Output 3](screenshots/3.png)

**Output Screenshot 4**
![Output 4](screenshots/4.png)

**Output Screenshot 5**
![Output 5](screenshots/5.png)

**Output Screenshot 6**
![Output 6](screenshots/6.png)
