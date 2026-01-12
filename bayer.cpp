// bayer.cpp : This file contains the 'main' function. Program execution begins and ends there.
//


//1)
//#include <iostream>
//#include <cstring>
//
//using namespace std;
//class Overcoat {
//private:
//    char* type;
//    double price;
//public:
//    Overcoat(const char* t = "", double p = 0.0) {
//        type = new char[strlen(t) + 1];
//        strcpy(type, t);
//        price = p;
//    }
//    Overcoat(const Overcoat& other) {
//        type = new char[strlen(other.type) + 1];
//        strcpy(type, other.type);
//        price = other.price;
//    }
//    ~Overcoat() {
//        delete[] type;
//    }
//    Overcoat& operator=(const Overcoat& other) {
//        if (this != &other) {
//            delete[] type;
//            type = new char[strlen(other.type) + 1];
//            strcpy(type, other.type);
//            price = other.price;
//        }
//        return *this;
//    }
//    bool operator==(const Overcoat& other) const {
//        return strcmp(type, other.type) == 0;
//    }
//    bool operator>(const Overcoat& other) const {
//        if (strcmp(type, other.type) != 0)
//            return false;
//        return price > other.price;
//    }
//    void show() const {
//        cout << "Type: " << type << ", Price: " << price << endl;
//    }
//};
//int main() {
//    Overcoat o1("Coat", 2500);
//    Overcoat o2("Coat", 3000);
//    Overcoat o3("Jacket", 2000);
//    cout << (o1 == o2) << endl;
//    cout << (o2 > o1) << endl;
//    cout << (o1 == o3) << endl;
//    Overcoat o4;
//    o4 = o2;
//    o4.show();
//
//    return 0;
//}


//2)

#include <iostream>

using namespace std;

class Flat {
private:
    double area;
    double price;
public:
    Flat(double a = 0.0, double p = 0.0) {
        area = a;
        price = p;
    }
    Flat(const Flat& other) {
        area = other.area;
        price = other.price;
    }
    Flat& operator=(const Flat& other) {
        if (this != &other) {
            area = other.area;
            price = other.price;
        }
        return *this;
    }
    bool operator==(const Flat& other) const {
        return area == other.area;
    }
    bool operator>(const Flat& other) const {
        return price > other.price;
    }
    void show() const {
        cout << "Area: " << area << ", Price: " << price << endl;
    }
};
int main() {
    Flat f1(60.5, 50000);
    Flat f2(60.5, 55000);
    Flat f3(80.0, 70000);
    cout << (f1 == f2) << endl;
    cout << (f2 > f1) << endl;
    Flat f4;
    f4 = f3;
    f4.show();

    return 0;
}


// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
