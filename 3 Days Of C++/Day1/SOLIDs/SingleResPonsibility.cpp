#include <iostream>
using namespace std;

class Report {
public:
    void generateReport() {
        cout << "Generating report..." << endl;
    }
    void saveToFile() {
        cout << "Saving report to file..." << endl;
    }
};
//-----------Solution: Separate the responsibilities into different classes-----------
class Report {
public:
    void generate() {
        cout << "Generating report..." << endl;
    }
};

class ReportSaver {
public:
    void saveToFile() {
        cout << "Saving report to file..." << endl;
    }
};

