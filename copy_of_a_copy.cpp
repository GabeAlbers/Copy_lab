
#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>

using namespace std;

class Person 
{
    private:

    string name;

    double height;
    int age;
    int copy_depth;

    void apply_deformity() 
    {
        //this is the chance to deform the copy 
        int chance = copy_depth * 10;

        //finding a number from 0 to 99 to choose from for the random chance to deform the copy
        int random_number = rand() % 100;

        if (random_number < chance) 
        {
            //rrandomly select a number to choose what gets deformed
            int attribute = rand() % 3;

            //see im cool, i still know how switches work
            switch (attribute) 
            {
                case 0:
                    name += "_deformed";
                    break;

                case 1:
                    height *= 0.5;
                    break;

                case 2:
                    age += 10;
                    break;
            }
        }
    }

    public:
    //bormal constructor in one line
    Person(string name, double height, int age) : name(name), height(height), age(age), copy_depth(0) {}

    //copy constructor, sot his program TECHNACALY breaks the rule of three by not including a destructor and only a copy assignment operator
    Person(const Person& other)
        : name(other.name),
        height(other.height),
        age(other.age),
        copy_depth(other.copy_depth + 1)
    {
        apply_deformity();
    }     

    //copy assignment operator
    void operator=(const Person& other)
    {
        name = other.name;
        height = other.height;
        age = other.age;
        copy_depth = other.copy_depth + 1;

        apply_deformity();
    }   

    // Display person information
    void display() const 
    {
        cout << endl << "Name: " << name << endl
             << "Height: " << height << endl
             << "Age: " << age << endl
             << "Copy Depth: " << copy_depth << endl << endl;
    }
};

int main() 
{
    srand(time(0));

    //first guy
    Person original("John", 180.0, 30);

    //copy paste a bunch of copies
    Person clone_1(original);
    Person clone_2(clone_1);
    Person clone_3(clone_2);
    Person clone_4(clone_3);
    Person clone_5(clone_4);
    Person clone_6(clone_5);

    //more copy paste to see what is being changed in each copy
    cout << "Original Person:";
    original.display();

    cout << "Clone 1:";
    clone_1.display();

    cout << "Clone 2:";
    clone_2.display();

    cout << "Clone 3:";
    clone_3.display();

    cout << "Clone 4:";
    clone_4.display();

    cout << "Clone 5:";
    clone_5.display();

    cout << "Clone 6:";
    clone_6.display();

    return 0;
}
