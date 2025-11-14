#include <iostream>
#include <string>
#include <mutex>
#include <thread>
#include <sstream>


class ConfigurationManager {
private:
    // 1. Static pointer to the single instance
    static ConfigurationManager* instance;  

    // 2. Private constructor prevents external instantiation
    ConfigurationManager() {
        std::cout << "ConfigurationManager: Instance created.\n";
    }
    // 3. Prevent copying and assignment
    ConfigurationManager(const ConfigurationManager&) = delete;
    ConfigurationManager& operator=(const ConfigurationManager&) = delete;

    std::string database_url = "jdbc:mysql://localhost:3306/prod_db";

public:
    // 4. Public static access method
    static ConfigurationManager* getInstance() {
        if (instance == nullptr) {
            instance = new ConfigurationManager();
        }
        return instance;
    }

    // Example member function
    std::string getDatabaseUrl() const {
        return database_url;
    }

    void setDatabaseUrl(const std::string& url) {
        database_url = url;
    }
};

// Initialize the static member outside the class definition
ConfigurationManager* ConfigurationManager::instance = nullptr;

int main(){
    ConfigurationManager cm1 = *ConfigurationManager::getInstance();
    //std::cout << "Database URL: " << cm1.getDatabaseUrl() << std
}

// --- 2. Advanced, Modern Singleton Example: Thread-Safe Logger ---
// This uses the C++11 "Magic Static" feature, which guarantees thread safety for
// local static object initialization, making it the preferred, simplest, and most robust
// way to implement a thread-safe Singleton in C++.
class Logger {
private:
    // Private constructor (prevents external creation)
    Logger() {
        std::cout << "Logger: Thread-Safe Instance created.\n";
    }

    // Prevent copying and assignment
    Logger(const Logger&) = delete;
    Logger& operator=(const Logger&) = delete;

    // Using a mutex for thread-safe logging (optional, but good practice for I/O)
    std::mutex log_mutex;

public:
    // Public static access method - THE MAGIC STATIC
    static Logger& getInstance() {
        // The instance is created the first time this function is called.
        // C++ standard (since C++11) guarantees that this initialization is thread-safe.
        // The type can be explicitly declared as 'Logger' or inferred by 'auto'.
        static Logger instance;
        return instance;
    }

    // Thread-safe logging function
    void log(const std::string& message) {
        std::lock_guard<std::mutex> lock(log_mutex);
        std::cout << "[LOG][" << std::this_thread::get_id() << "] " << message << "\n";
    }
};

// Function to simulate multiple threads accessing the Logger
void worker_function(int id) {
    std::stringstream ss;
    ss << "Thread " << id << " is performing a task.";

    // Both threads access the same Logger instance safely
    Logger::getInstance().log(ss.str());
}


void demonstrate_simple_singleton() {
    std::cout << "\n=== Simple Singleton Demonstration (ConfigurationManager) ===\n";

    // Access the single instance
    ConfigurationManager* config1 = ConfigurationManager::getInstance();
    std::cout << "Initial DB URL: " << config1->getDatabaseUrl() << "\n";

    // Modify the configuration through the first pointer
    config1->setDatabaseUrl("new_prod_url:8080");

    // Access the instance again (it MUST be the same object)
    ConfigurationManager* config2 = ConfigurationManager::getInstance();
    std::cout << "New DB URL (via second pointer): " << config2->getDatabaseUrl() << "\n";

    // Verify both pointers point to the same memory location
    std::cout << "Config 1 Address: " << config1 << "\n";
    std::cout << "Config 2 Address: " << config2 << "\n";
    std::cout << "Result: Both pointers point to the same instance.\n";
}

void demonstrate_advanced_singleton() {
    std::cout << "\n=== Advanced Singleton Demonstration (Thread-Safe Logger) ===\n";

    // The Logger instance is lazily created upon the first call, thread-safely.
    // We can use auto here, demonstrating a modern C++ touch, though Logger& is explicit:
    auto& globalLogger = Logger::getInstance();
    globalLogger.log("Starting multi-threaded demonstration...");

    // Create and run multiple threads
    std::thread t1(worker_function, 1);
    std::thread t2(worker_function, 2);
    std::thread t3(worker_function, 3);

    t1.join();
    t2.join();
    t3.join();

    globalLogger.log("All threads finished.");
}


int main() {
    demonstrate_simple_singleton();
    demonstrate_advanced_singleton();

    // The manual deletion for the simple singleton is necessary if using new.
    // In a production environment, smart pointers should be used, but this simple
    // version demonstrates the basic pattern structure.
    // delete ConfigurationManager::instance; // Optional for cleanup demonstration

    return 0;
}