#include <iostream>
#include <string>
using namespace std;

const int MAX_PARCELS = 100;

class Parcel {
private:
    int parcelID;
    string senderName;
    string receiverName;
    string status;

public:
    Parcel();
    Parcel(const int id, const string& s, const string& r, const string& st);
    int getParcelID() const;
    string getSenderName() const;
    string getReceiverName() const;
    string getStatus() const;
    void setParcelStatus(const string& st);
};

class ParcelManagement {
private:
    Parcel parcels[MAX_PARCELS];
    int parcelsCount;

public:
    ParcelManagement() : parcelsCount(0) {}

    void addParcel(int parcelID, const string& senderName, const string& receiverName, const string& status) {
        if (parcelsCount < MAX_PARCELS) {
            Parcel p(parcelID, senderName, receiverName, status);
            parcels[parcelsCount++] = p;
        }
    }

    void updateParcelStatus(int parcelID, const string& status) {
        for (int i = 0; i < parcelsCount; ++i) {
            if (parcels[i].getParcelID() == parcelID) {
                parcels[i].setParcelStatus(status);
                break;
            }
        }
    }

    string getParcelStatus(int parcelID) const {
        for (int i = 0; i < parcelsCount; ++i) {
            if (parcels[i].getParcelID() == parcelID) {
                return parcels[i].getStatus();
            }
        }
        return "Parcel not found";
    }

    string getParcelDetails(int parcelID) const {
        for (int i = 0; i < parcelsCount; ++i) {
            if (parcels[i].getParcelID() == parcelID) {
                return "Sender: " + parcels[i].getSenderName() +
                       ", Receiver: " + parcels[i].getReceiverName() +
                       ", Status: " + parcels[i].getStatus();
            }
        }
        return "Parcel not found";
    }

    void viewAllParcels() const {
        for (int i = 0; i < parcelsCount; ++i) {
            cout << "ID: " << parcels[i].getParcelID()
                 << " | Sender: " << parcels[i].getSenderName()
                 << " | Receiver: " << parcels[i].getReceiverName()
                 << " | Status: " << parcels[i].getStatus() << endl;
        }
    }
};
