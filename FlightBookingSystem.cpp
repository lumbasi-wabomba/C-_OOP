#include <iostream>
#include <string>
using namespace std;

class Flight{
    private:
        string planeId;
        int planeCapacity;
        int reservedSeats;
    public:
        Flight(void){
            planeId ="FL-000";
            planeCapacity = 150; 
            reservedSeats =0;
        };
        ~Flight(void){};
        void setPlaneDetails(string planeId, int planeCapacity){
            this->planeId  = planeId;
            this->planeCapacity = planeCapacity;
        };
        int setReservedSeats(int reservedSeats){
            int seats = getPlaneCapacity();
            seats += reservedSeats;
            double planeThreshold = (reservedSeats * 100)/ seats;
            if (reservedSeats <0){
                this->reservedSeats = 0;
                return -1;
            }else if (planeThreshold < 105){
                this->reservedSeats += reservedSeats;
                return planeThreshold;
            }else{
                return planeThreshold;
            };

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
    int capacity = 150;
    int reserved = 190;

    myFlight.setPlaneDetails(id, capacity);
    //myFlight.setReservedSeats(reserved);
    if (myFlight.setReservedSeats(reserved) > 105 && myFlight.setReservedSeats(reserved) < 0 ){
        cout<<"cannot reserve"<<endl;
    }else{
        cout<<myFlight.status()<<endl;
    };

    return 0;
}