#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

class ComputerAsset {
private:
    string make;
    string model;
    string cpu;
    string ram;
    string hardDrive;
    string computerType;

public:
    // Default constructor
    ComputerAsset() {
        make = "Lenovo";
        model = "LE100A";
        cpu = "Intel";
        ram = "32GB";
        hardDrive = "HD";
        computerType = "Laptop";
    }

    // Computer Make
    void Computer_Make(const string& m) {
        if (!m.empty()) {
            make = m;
        }
    }
    string Computer_Make() const {
        return make;
    }

    // Computer Model (no spaces)
    void Computer_Model(const string& mod) {
        if (!mod.empty()) {
            model = mod;
        }
    }
    string Computer_Model() const {
        return model;
    }

    // Computer CPU
    void Computer_CPU(const string& c) {
        if (c == "Intel" || c == "AMD") {
            cpu = c;
        }
    }
    string Computer_CPU() const {
        return cpu;
    }

    // Computer RAM
    void Computer_RAM(const string& r) {
        if (r == "8GB" || r == "16GB" || r == "32GB") {
            ram = r;
        }
    }
    string Computer_RAM() const {
        return ram;
    }

    // Computer Hard Drive
    void Computer_Hard_Drive(const string& hd) {
        if (hd == "SSD" || hd == "HD") {
            hardDrive = hd;
        }
    }
    string Computer_Hard_Drive() const {
        return hardDrive;
    }

    // Computer Type
    void Computer_Type(const string& t) {
        if (t == "Laptop" || t == "Notebook" || t == "Tablet" || t == "Desktop") {
            computerType = t;
        }
    }
    string Computer_Type() const {
        return computerType;
    }

    // Computer Cost calculation
    double Computer_Cost() const {
        double cost = 0.0;

        if (make == "Lenovo") {
            cost += 1200.00;
        }
        else if (make == "HP") {
            cost += 1000.00;
        }
        else if (make == "Apple") {
            cost += 2000.00;
        }

        if (cpu == "Intel") {
            cost += 200.00;
        }

        if (ram == "16GB") {
            cost += 300.00;
        }
        else if (ram == "32GB") {
            cost += 500.00;
        }

        if (hardDrive == "SSD") {
            cost += 500.00;
        }

        if (computerType == "Laptop") {
            cost += 300.00;
        }
        else if (computerType == "Tablet") {
            cost -= 200.00;
        }

        return cost;
    }

    void Display() const {
        cout << fixed << setprecision(2);
        cout << "Make:          " << Computer_Make() << "\n"
            << "Model:         " << Computer_Model() << "\n"
            << "CPU:           " << Computer_CPU() << "\n"
            << "RAM:           " << Computer_RAM() << "\n"
            << "Hard Drive:    " << Computer_Hard_Drive() << "\n"
            << "Computer Type: " << Computer_Type() << "\n"
            << "Total Cost:    $" << Computer_Cost() << "\n";
    }
};

int main() {
    ComputerAsset customComputer;   // Object loaded with user input
    ComputerAsset defaultComputer;  // Object showing default constructor values

    string make, model, cpu, ram, hd, type;

    cout << "Enter Computer Make (Lenovo, HP, Apple): ";
    cin >> make;
    customComputer.Computer_Make(make);

    cout << "Enter Computer Model (no spaces, e.g., L12345): ";
    cin >> model;
    customComputer.Computer_Model(model);

    cout << "Enter Computer CPU (Intel, AMD): ";
    cin >> cpu;
    customComputer.Computer_CPU(cpu);

    cout << "Enter Computer RAM (8GB, 16GB, 32GB): ";
    cin >> ram;
    customComputer.Computer_RAM(ram);

    cout << "Enter Computer Hard Drive (SSD, HD): ";
    cin >> hd;
    customComputer.Computer_Hard_Drive(hd);

    cout << "Enter Computer Type (Laptop, Notebook, Tablet, Desktop): ";
    cin >> type;
    customComputer.Computer_Type(type);

    cout << "\n--- Custom Computer Object ---\n";
    customComputer.Display();

    cout << "\n--- Default Computer Object ---\n";
    defaultComputer.Display();

    return 0;
}