#include <iostream>
using namespace std;

// Parent class
class Animal
{
public:
    void sound()
    {
        cout << "Animal makes sound" << endl;
    }
};

// Child class
class Dog : public Animal
{
public:
    void sound()
    {
        cout << "Dog barks" << endl;
    }
};

int main()
{
    Animal a;
    Dog d;

    a.sound();
    d.sound();

    return 0;
}
