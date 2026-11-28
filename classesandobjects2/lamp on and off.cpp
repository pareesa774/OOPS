#include <iostream>
using namespace std;

class lamp{
    public:
    lamp(){
        cout<<"lamp ON"<<endl;
    }
    ~lamp(){
        cout<<"lamp OFF"<<endl;
    }

};
int main(){
    lamp l;

    cout<<"reading a book"<<endl;
}
