#include <string>
using namespace std;

class ParcelManagement {
public:
    void updateParcelStatus(int parcelID, const string& status);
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

class DeliveryStaff : public User {
private:
    string staffID;

public:
    DeliveryStaff(string u, string p) : User(u, p, "DeliveryStaff"), staffID(u) {}
    string getStaffID() const { return staffID; }

    void updateParcelStatus(ParcelManagement& pm, int parcelID, const string& status) {
        pm.updateParcelStatus(parcelID, status);
    }
};
