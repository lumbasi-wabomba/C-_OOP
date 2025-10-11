#include <iostream>
#include <string>
using namespace std;

class Flight{
    private:
        string planeId;
        int planeCapacity;
        int reservedSeats;
    public:
        Flight(void){planeId ="FL-000"; planeCapacity = 150; reservedSeats =0;};
        ~Flight(void){};
        void setPlaneDetails(string planeId, int planeCapacity){
            this->planeId  = planeId;
            this->planeCapacity = planeCapacity;
        };
        void setReservedSeats(int reservedSeats){
            this->reservedSeats = reservedSeats;
        };
        string getPlaneId(){
            return planeId;
        };
        int getReservedSeats(){
            return reservedSeats;
        };
        int getPlaneCapacity(){
            return planeCapacity;
        };
        string status() {
            return "Flight " + getPlaneId() + " : " +to_string(getReservedSeats()) + "/" + to_string(getPlaneCapacity()) +" : " + to_string(calcPercentageBooked()) + "% " + "seats taken";
        };
        int calcPercentageBooked(){
            int percentage = (getReservedSeats() * 100)/getPlaneCapacity();
            return percentage;
        };
};

int main(){
    Flight myFlight;
    string id = "FL-0987";
    int capacity = 100;
    int reserved = 68;

    myFlight.setPlaneDetails(id, capacity);
    myFlight.setReservedSeats(reserved);

    cout<<myFlight.status()<<endl;


    return 0;
}