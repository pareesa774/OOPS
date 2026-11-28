#include <iostream>
using namespace std;

class counter{
    int count;

    public:
    counter(){
     count=0;
    }

    counter&operator++(){
        count++;
        return *this;
        
    }

    counter operator++(int){
        counter temp= *this;
        count++;
        return temp;
    }

    counter&operator--(){
        if(count>0)
            count--;
        return *this;
    }

    counter operator--(int){
        counter temp = *this;
        if(count>0)
        count--;
        return temp;
    }

    void display(){
        cout<<"count:"<<count<<endl;
    }
};

int main(){
    counter c;

    ++c;
    c.display();

    ++c;
    c.display();

    --c;
    c.display();

    c--;
    c.display();

    --c;
    c.display();


}
