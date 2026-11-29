#include <iostream>
#include <string>
using namespace std;

class ParcelManagement {
public:
    string getParcelDetails(int parcelID) const;
};

class User {
private:
    string username;
    string password;
    string role;
public:
    User(string u, string p, string r);
    bool login(string u, string p);
    string getUsername() const;
    string getPassword() const;
    string getRole() const;
    void displayUserInfo();
};

class Customer : public User {
private:
    string customerID;

public:
    Customer(string u, string p) : User(u, p, "Customer"), customerID(u) {}
    string getCustomerID() const { return customerID; }

    void checkParcelStatus(ParcelManagement& pm, int parcelID) {
        cout << "Parcel Details: " << pm.getParcelDetails(parcelID) << endl;
    }
};
