#include <string>
using namespace std;

class Parcel {
private:
    int parcelID;
    string senderName;
    string receiverName;
    string status;

public:
    Parcel() : parcelID(0), senderName(""), receiverName(""), status("") {}
    Parcel(const int id, const string& s, const string& r, const string& st)
        : parcelID(id), senderName(s), receiverName(r), status(st) {}

    int getParcelID() const { return parcelID; }
    string getSenderName() const { return senderName; }
    string getReceiverName() const { return receiverName; }
    string getStatus() const { return status; }
    void setParcelStatus(const string& st) { status = st; }
};
