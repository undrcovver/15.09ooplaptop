#include <iostream>
using namespace std;

class Laptop {
char* model;
char* color;
double price;
public:
Laptop(const char *m, const char *c, double p)
{
    model = new char[strlen(m) + 1];
    strcpy(model, m);
    color = new char[strlen(c) + 1];
    strcpy(color, c);
    price = p;
}
void Print()
{
    cout << "Model: " << model << "\tColor: " << color << "\tPrice: " << price;
}
~Laptop() {
    delete[] model;
    delete[] color;
}

};

int main()
{
    Laptop lap1("Asus", "Black", 26000);
    lap1.Print();

}