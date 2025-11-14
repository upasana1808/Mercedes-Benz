#include <iostream>
using namespace std;
class FileLogger {
public:
    void log(string msg) {
        cout << "Log to file: " << msg << endl;
    }
};

class Application {
    FileLogger logger;
public:
    void run() {
        logger.log("Running app...");
    }
};
//-----------Solution: Dependency Inversion Principle applied by using abstraction-----------
class ILogger {
public:
    virtual void log(string msg) = 0;
};

class FileLogger : public ILogger {
public:
    void log(string msg) override {
        cout << "File: " << msg << endl;
    }
};

class ConsoleLogger : public ILogger {
public:
    void log(string msg) override {
        cout << "Console: " << msg << endl;
    }
};

class Application {
    ILogger* logger;
public:
    Application(ILogger* l) : logger(l) {}
    void run() {
        logger->log("App running...");
    }
};

