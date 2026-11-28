#include <iostream>
using namespace std;
class Vector2D {
public:
    int x, y;
     Vector2D(int a, int b) {
        x = a;
        y = b;
     }
    Vector2D operator-() {
        return Vector2D(-x, -y);
    }
     void display() {
        cout << "x = " << x << ", y = " << y << endl;
    }
};
int main() {
    Vector2D v1(4, 5);
    Vector2D v2 = -v1;
    
    cout << "Original Vector:" << endl;
    v1.display();

    cout << "Reversed Vector:" << endl;
    v2.display();

    return 0;
}
