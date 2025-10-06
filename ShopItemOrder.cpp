#include <iostream>
#include <string>
using namespace std;

class ShopItemOrder {
private:
    string item_name;
    double unit_price;
    int no_ordered;

public:
    ShopItemOrder(string item_name = "", double unit_price = 0.0, int no_ordered = 0) {
        this->item_name = item_name;
        this->unit_price = unit_price;
        this->no_ordered = no_ordered;
    }
    void set_order(string item_name, double unit_price, int no_ordered) {
        this->item_name = item_name;
        this->unit_price = unit_price;
        this->no_ordered = no_ordered;
    }
    string get_order() {
        return "Item name: " + item_name + ", Unit price: " + to_string(unit_price) + ", Quantity ordered: " + to_string(no_ordered);
    }
    double total_price() {
        return unit_price * no_ordered;
    }
};

int main() {
    ShopItemOrder myOrder;
    string item = "Sugar";
    double price_kg = 180;
    int packets = 5;

    myOrder.set_order(item, price_kg, packets);

    cout << "You have ordered the following: \n " << myOrder.get_order() << " \n Total price: " << myOrder.total_price() << endl;

    return 0;
}
