#include <iostream>
#include <string>

class SensorReader {
public:
    // Read speed from a wheel sensor (returns an integer speed)
    int readSensor(int wheelId) { 
        std::cout << "Reading digital wheel speed sensor #" << wheelId << "\n";
        return 60; // km/h
    }

    // Read voltage from a temperature sensor (returns a float voltage)
    float readSensor(int sensorId, const std::string& type) { 
        if (type == "Temp") {
            std::cout << "Reading analog temperature sensor #" << sensorId << "\n";
            return 3.12f; // Volts
        }
        return 0.0f;
    }
};

// SensorReader reader;
// reader.readSensor(1);               // Calls the int version
// reader.readSensor(5, "Temp");       // Calls the float/string version
int main() {
    SensorReader reader;
    int speed = reader.readSensor(1);               // Calls the int version
    std::cout << "Wheel Speed: " << speed << " km/h\n";

    float voltage = reader.readSensor(5, "Temp");   // Calls the float/string version
    std::cout << "Temperature Sensor Voltage: " << voltage << " V\n";

    return 0;
}