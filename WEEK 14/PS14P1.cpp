#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

class Membership {
private:
    string firstName;
    string lastName;
    int age;
    string membershipType;

public:
    // Default constructor
    Membership() {
        firstName = "Not Entered";
        lastName = "Not Entered";
        age = 18;
        membershipType = "Bronze";
    }

    // Member_First_Name (set & get)
    void Member_First_Name(const string& fn) {
        if (!fn.empty()) {
            firstName = fn;
        }
    }
    string Member_First_Name() const {
        return firstName;
    }

    // Member_Last_Name (set & get)
    void Member_Last_Name(const string& ln) {
        if (!ln.empty()) {
            lastName = ln;
        }
    }
    string Member_Last_Name() const {
        return lastName;
    }

    // Member Age (set & get)
    void Member_Age(int a) {
        if (a > 0) {
            age = a;
        }
    }
    int Member_Age() const {
        return age;
    }

    // Membership Type (set & get)
    void Membership_Type(const string& type) {
        if (type == "Gold" || type == "Silver" || type == "Bronze") {
            membershipType = type;
        }
    }
    string Membership_Type() const {
        return membershipType;
    }

    // Membership Cost (10% discount if age > 50)
    double Membership_Cost() const {
        double cost = 500.00; // Default Bronze

        if (membershipType == "Gold") {
            cost = 1200.00;
        }
        else if (membershipType == "Silver") {
            cost = 1000.00;
        }
        else if (membershipType == "Bronze") {
            cost = 500.00;
        }

        if (age > 50) {
            cost *= 0.90;
        }

        return cost;
    }

    void Display() const {
        cout << fixed << setprecision(2);
        cout << "First Name:      " << Member_First_Name() << "\n"
            << "Last Name:       " << Member_Last_Name() << "\n"
            << "Age:             " << Member_Age() << "\n"
            << "Membership Type: " << Membership_Type() << "\n"
            << "Membership Cost: $" << Membership_Cost() << "\n";
    }
};

int main() {
    Membership customMember;   // Object loaded with user input
    Membership defaultMember;  // Object showing default constructor values

    string fn, ln, type;
    int age;

    cout << "Enter Member First Name: ";
    getline(cin, fn);
    customMember.Member_First_Name(fn);

    cout << "Enter Member Last Name: ";
    getline(cin, ln);
    customMember.Member_Last_Name(ln);

    cout << "Enter Member Age: ";
    cin >> age;
    customMember.Member_Age(age);

    cout << "Enter Membership Type (Gold, Silver, Bronze): ";
    cin >> type;
    customMember.Membership_Type(type);

    cout << "\n--- Custom Member Object ---\n";
    customMember.Display();

    cout << "\n--- Default Member Object ---\n";
    defaultMember.Display();

    return 0;
}