#include <iostream>
using namespace std;

class marks{
    public:
    int value;
   
    void add(marks a,marks b){
        value=a.value + b.value;
    }
};
int main(){
    marks m1,m2,total;

    m1.value=40;
    m2.value=35;

    total.add(m1,m2);

    cout<<"total marks:"<<total.value<<endl;
}