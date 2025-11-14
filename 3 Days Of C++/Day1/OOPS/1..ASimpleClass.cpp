#include <iostream>
#include <string>

class Spaceship {
private:
    std::string name;
    int warpFactor;
    int fuelLevel;

public:
    Spaceship(std::string n, int w) {
        name = n;
        warpFactor = w;
        fuelLevel = 100;
    }

    void engageWarpDrive() {
        if (fuelLevel >= 10) {
            std::cout << name << " engaging warp drive at factor " << warpFactor << "!" << std::endl;
            fuelLevel -= 10;
        } else {
            std::cout << name << " ERROR: Insufficient fuel to engage warp drive. Fuel: " << fuelLevel << std::endl;
        }
    }

    void refuel(int amount) {
        fuelLevel += amount;
        std::cout << name << " refueled by " << amount << ". Current fuel: " << fuelLevel << std::endl;
    }

    void displayStatus() {
        std::cout << "--- " << name << " Status ---" << std::endl;
        std::cout << "Warp Capability: " << warpFactor << std::endl;
        std::cout << "Current Fuel: " << fuelLevel << std::endl;
    }
};

int main() {
    Spaceship enterprise("USS Enterprise NCC-1701", 9);

    enterprise.displayStatus();

    enterprise.engageWarpDrive();
    enterprise.engageWarpDrive();

    enterprise.refuel(5);

    enterprise.displayStatus();

    enterprise.engageWarpDrive();
    enterprise.engageWarpDrive();
    enterprise.engageWarpDrive();
    enterprise.engageWarpDrive();
    enterprise.engageWarpDrive();
    enterprise.engageWarpDrive();
    enterprise.engageWarpDrive();
    enterprise.engageWarpDrive();
    enterprise.engageWarpDrive();
    enterprise.engageWarpDrive();
    enterprise.engageWarpDrive();

    return 0;
}