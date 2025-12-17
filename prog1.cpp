#include<iostream>

using namespace std;
class Laptop{

    private:

    int price;string processor;
    string name;

    public:

    Laptop(string n,int p,string pr)
    {
        name=n;
        price=p;
        processor=pr;
    }

    void display()
    {
        cout << "Laptop Name: " << name << endl;
        cout << "Price: " << price << endl;
        cout << "Processor: " << processor << endl;
    }
};

int main()
{
    Laptop l1("ipad", 155000, "v8");
    Laptop l2("HP", 60000, "Intel i7");
    Laptop l3("Lenovo", 72000, "intel i5");

    l1.display();
    l2.display();
    l3.display();
}