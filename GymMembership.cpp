#include <iostream>
#include <string>
#include <map>
#include <fstream>
using namespace std;


class GymMembership{
    private: 
        string userID;
        string name;
        int membershipMonths;
        map <string, int> membershipSubscription;

    public:
        GymMembership();
        GymMembership(string userID, string name, int membershipMonths){
            this->userID = userID;
            this->name = name;
            this->membershipMonths = membershipMonths;

            membershipMonths.insert(userID, membershipMonths)
        };
        string getUserID(){return userID;};
        string getName(){return name;};
        string getMembershipMonths(){return membershipMonths;};

        string extendMembership(string userID, int months){
            auto key = membershipSubscription.find(userID);
            if(key != membershipSubscription.end()){
                key-> second +=months;
            }else {
                return format("user {} has no subscription", userID)
            };
            return format("user {} has extended subscription by {} months", userID, to_string(months))
        };
        string removeMember(string userID){
            auto key = membershipSubscription.find(userID);
            if(key != membershipSubscription.end()){
                membershipSubscription.erase(userID);
            }else {
                return format("user {} has no subscription", userID)
            };
            return format("member {} has been removed", userID);
        };
        string cancelSubscription(string userID){
            auto key = membershipSubscription.find(userID);
            if(key != membershipSubscription.end()){
                key-> second = 0;
            }else{
                return format("user {} has no subscription", userID);
            };
            return format("member {} subscription has been cancelled", userID);
        };
};

class IDGenerator{
    private:
        int value;
        string filename;

    public:
        void IDGenerator(string filename): filename(string filename){
            ifstream filein(filename);
            if(filein >> value){};
        };
        ~IDGenerator(){
            ofstream fileout(filename);
            fileout << value;
        };
        string ID(){

            string preIdenfier = "MBR/26/";
            setfill('0');
            setw(4);
            value++;

            return f
        };
};


int main(){
    GymMembership gymMember;
    IDGenerator ID;
    int months;
    string userID, name;

    cout<< "Enter your name: "<<endl;
    cin>> name;
    cout << "enter the months you want to subscribe: (e.g: 1) : "<<endl;
    cin>> months;
    
}