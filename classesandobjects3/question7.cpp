#include <iostream>
#include <stdexcept>

class SafeArray {
private:
    int* arr;
    int low;
    int high;

public:
    SafeArray(int lowerBound, int upperBound) {
        if (lowerBound > upperBound) {
            throw std::invalid_argument("Lower bound cannot exceed upper bound.");
        }
        low = lowerBound;
        high = upperBound;
        arr = new int[high - low + 1](); 
    }

    ~SafeArray() {
        delete[] arr;
    }

    int& operator[](int index) {
        if (index < low || index > high) {
            throw std::out_of_range("Index out of bounds!");
        }
        return arr[index - low];
    }
};

int main() {
    SafeArray sa(100, 175);

    try {
        sa[100] = 42;
        sa[175] = 99;
        std::cout << "Value at 100: " << sa[100] << std::endl;
        std::cout << "Value at 175: " << sa[175] << std::endl;
        std::cout << sa[176] << std::endl;
    } catch (const std::out_of_range& e) {
        std::cerr << "Error: " << e.what() << std::endl;
    }
}
