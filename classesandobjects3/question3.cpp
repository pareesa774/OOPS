#include <iostream>
using namespace std;

class Time{
    int hours, minutes, seconds;
    public:
    Time(int h, int m, int s){
        hours = h;
        minutes = m;
        seconds = s;
    }
    Time operator+(Time t)
    {
        Time result(0, 0, 0);
        result.seconds = seconds + t.seconds;
        result.minutes = minutes + t.minutes;
        result.hours = hours + t.hours;

        if(result.seconds >= 60){
            result.seconds -= 60;
            result.minutes++;
        }
        if(result.minutes >= 60){
            result.minutes -= 60;
            result.hours++;
        }

        return result;
    }
    
    Time operator-(Time t){
        Time result(0, 0, 0);
        result.seconds = seconds - t.seconds;
        result.minutes = minutes - t.minutes;
        result.hours = hours - t.hours;

        if(result.seconds < 0){
            result.seconds += 60;
            result.minutes--;
        }

        if(result.minutes < 0){
            result.minutes += 60;
            result.hours--;
        }

        return result;
    }

    void display(){
        cout << hours << " hours "
             << minutes << " minutes "
             << seconds << " seconds" << endl;
    }
};

int main(){
    Time t1(1, 45, 50);
    Time t2(2, 30, 25);

    Time t3 = t1 + t2;
    Time t4(4, 16, 15);

    Time t5 = t4 - t2;

    cout << "Addition: ";
    t3.display();

    cout << "Subtraction: ";
    t5.display();

    return 0;
}
