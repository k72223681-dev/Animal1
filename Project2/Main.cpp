#include <iostream>
#include <string>
using namespace std;

class Animal
{
protected:
    string type;
    int age;
    double weight;
    string foodType;
public:
    Animal() : age(0), weight(0.0), foodType("unknown") {}
    Animal(string t, int a, double w, string ft)
        : type(t), age(a), weight(w), foodType(ft) {
    }

    virtual void eat()
    {
        cout << type << " eats as " << foodType << endl;
    }

    virtual void move() = 0;

    virtual void Print()
    {
        cout << "Type: " << type
            << "\tAge: " << age
            << "\tWeight: " << weight << " kg"
            << "\tFood type: " << foodType << endl;
    }
};

class Elephant : public Animal
{
public:
    Elephant(string t = "Elephant", int a = 25, double w = 6000, string ft = "herbivore")
        : Animal(t, a, w, ft) {
    }

    void eat()
    {
        cout << "The elephant eats grass, leaves and branches (herbivore)" << endl;
    }

    void move()
    {
        cout << "The elephant walks majestically across the savanna" << endl;
    }

    void Print()
    {
        Animal::Print();
        cout << "\tSpecial: huge tusks and trunk" << endl;
    }
};

class Penguin : public Animal
{
public:
    Penguin(string t = "Penguin", int a = 10, double w = 35, string ft = "carnivore")
        : Animal(t, a, w, ft) {
    }

    void eat()
    {
        cout << "The penguin eats fish and krill (carnivore)" << endl;
    }

    void move()
    {
        cout << "The penguin waddles clumsily or swims very fast" << endl;
    }

    void Print()
    {
        Animal::Print();
        cout << "\tSpecial: excellent swimmer, cannot fly" << endl;
    }
};

class Shark : public Animal
{
public:
    Shark(string t = "Shark", int a = 20, double w = 900, string ft = "carnivore")
        : Animal(t, a, w, ft) {
    }

    void eat()
    {
        cout << "The shark eats fish, seals and everything that moves (carnivore)" << endl;
    }

    void move()
    {
        cout << "The shark swims gracefully and never stops moving" << endl;
    }

    void Print()
    {
        Animal::Print();
        cout << "\tSpecial: predator with hundreds of teeth" << endl;
    }
};

class Parrot : public Animal
{
public:
    Parrot(string t = "Parrot", int a = 15, double w = 0.9, string ft = "herbivore")
        : Animal(t, a, w, ft) {
    }

    void eat()
    {
        cout << "The parrot eats fruits, seeds and nuts (herbivore)" << endl;
    }

    void move()
    {
        cout << "The parrot flies and climbs branches skillfully" << endl;
    }

    void Print()
    {
        Animal::Print();
        cout << "\tSpecial: bright feathers and can talk" << endl;
    }
};

int main()
{
    Elephant elephant;
    Penguin penguin;
    Shark shark;
    Parrot parrot;

    elephant.Print();
    elephant.eat();
    elephant.move();
    cout << endl;

    penguin.Print();
    penguin.eat();
    penguin.move();
    cout << endl;

    shark.Print();
    shark.eat();
    shark.move();
    cout << endl;

    parrot.Print();
    parrot.eat();
    parrot.move();
}