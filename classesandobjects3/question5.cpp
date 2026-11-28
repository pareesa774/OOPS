#include <iostream>
using namespace std;

class Money {
private:
    int rupees;
    int paise;
    void normalize() {
        if (paise >= 100) {
            rupees += paise / 100;
            paise = paise % 100;
        }
    }

public:
    Money(int r = 0, int p = 0) : rupees(r), paise(p) {
        normalize();
    }
    Money& operator+=(const Money& other) {
        this->rupees += other.rupees;
        this->paise += other.paise;
        normalize();
        return *this;
    }

    bool operator<(const Money& other) const {
        if (this->rupees != other.rupees) {
            return this->rupees < other.rupees;
        }
        return this->paise < other.paise;
    }
    void display() const {
        cout << "Rs. " << rupees << "." << (paise < 10 ? "0" : "") << paise;
    }
};

int main() {
    Money budget(500, 0); 
    Money item1(150, 75); 
    Money item2(220, 50); 
    Money item3(95, 80);  

    Money totalBill;
    totalBill += item1;
    totalBill += item2;
    totalBill += item3;


    cout << "Budget: ";
    budget.display();
    cout << "\nTotal Bill: ";
    totalBill.display();
    cout << "\n\nStatus: ";


    if (totalBill < budget) {
        cout << "Within budget!" << endl;
    } else if (budget < totalBill) {
        cout << "Over budget!" << endl;
    } else {
        cout << "Exact match with budget!" << endl;
    }

    return 0;
}
