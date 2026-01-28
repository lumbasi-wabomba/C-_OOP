#include <iostream>
#include <ctime>
#include <fstream>
#include <iomanip>
using namespace std;

//a class to register and store the vehicle details 
class Pickup {
    private:
        string VIN;
        double mileage;
        string regDate;
        static int counter;
        time_t timestamp;

        VINGenerator vinGenerator;

    public:
        Pickup(void){
            this -> VIN = vinGenerator.VINCode();
            this -> mileage = 0.0;
            this -> regDate = time(&timestamp);
        };
        Pickup (string VIN, string regDate, double mileage =0){
            this -> VIN = VIN;
            this -> mileage = mileage;
            this -> regDate = regDate;
        };
        ~Pickup() {};

       

};

//creating a class so as the number appended at the end of the string of VIN can be kept track and be consistent
class VINGenerator {
    private: 
        int value;
        string filename;

    public:
        VINGenerator(string filename): filename(filename), value(0) {
            ifstream filein(filename);
            if (filein >> value){};
        };Login
        ~VINGenerator() {
            ofstream fileout(filename);
            if (fileout << value){};
        };

        string VINCode(){
            string preIdentifier = "PTEUR123M";
            int num = counter;
            std::setfill('0');
            std::setw(5);
            counter++;

            return preIdentifier.append(num.to_string());
        };


};

