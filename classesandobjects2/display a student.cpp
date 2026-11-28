#include <iostream>
using namespace std;

class student{
    public:
    string name;
    int marks;

    void display(student s){
        cout<<"the name of the student is:"<<s.name<<endl;
        cout<<"the marks of the student is:"<<s.marks<<endl;;

    }
};
int main(){
    student s1;

    s1.name="Sana";
    s1.marks=91;

    s1.display(s1);
}
