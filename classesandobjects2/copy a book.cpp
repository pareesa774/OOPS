#include <iostream>
using namespace std;

class book{
    public:
    string title;
    int price;

    book(string t,int p){
        title=t;
        price=p;

    }
    void show(){
        cout<<"title:"<<title<<endl;
        cout<<"price:"<<price<<endl;
    }
};
int main(){
    book b1("c++ basics",450);

    book b2=b1;

    cout<<"book 1:"<<endl;
    b1.show();

    cout<<"book 2:"<<endl;
    b1.show();

}
