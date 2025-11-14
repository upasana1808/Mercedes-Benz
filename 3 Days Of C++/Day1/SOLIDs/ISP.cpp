#include <iostream>
using namespace std;

class IMachine {
public:
    virtual void print() = 0;
    virtual void scan() = 0;
    virtual void fax() = 0;
};

class SimplePrinter : public IMachine {
public:
    void print() override {}
    void scan() override {} // ❌ Not supported
    void fax() override {}  // ❌ Not supported
};
//-----------Solution: Interface Segregation Principle applied by splitting interfaces-----------
class IPrinter {
public:
    virtual void print() = 0;
};

class IScanner {
public:
    virtual void scan() = 0;
};

class Printer : public IPrinter {
public:
    void print() override { cout << "Printing...\n"; }
};

class MultiFunctionPrinter : public IPrinter, public IScanner {
public:
    void print() override { cout << "Printing...\n"; }
    void scan() override { cout << "Scanning...\n"; }
};

