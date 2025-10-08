#include <iostream>
#include <string>
using namespacec std;

class Flight{
    private:
        string planeId;
        int planeCapacity;
        int reservedSeats;
    public:
        Flight(void){planeId ="FL-000"; planeCapacity = 150; reservedSeats =0};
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
        }
};

Flight::void status(){
    
};

int main(){
    Flight myFlight();
    string id = "FL-0987";
    int capacity = 100;
    int reserved = 68;

    myFlight.setPlaneDetails(id, capacity);
    myFlight.setReservedSeats(reserved);


    return 0;
}