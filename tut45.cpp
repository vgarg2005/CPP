#include <iostream>
using namespace std;

/*
Student --> Test [Done]
Student --> Sports [Done]
Test --> Result [Done]
Sports --> Result [Done]
*/

class Student
{
protected:
    int roll_number;

public:
    void set_roll_number(int a)
    {
        roll_number = a;
    }

    void print_roll_number()
    {
        cout << "Your roll number is " << roll_number << endl;
    }
};

class Test : virtual public Student
{
protected:
    float maths, physics;

public:
    void set_marks(float m1, float m2)
    {
        maths = m1;
        physics = m2;
    }

    void print_marks()
    {
        cout << "Marks of Maths = " << maths << endl;
        cout << "Marks of Physics = " << physics << endl;
    }
};

class Sports : public virtual Student
{
protected:
    float score;

public:
    void set_score(float sc)
    {
        score = sc;
    }

    void print_score()
    {
        cout << "Your PT score is " << score << endl;
    }
};

class Result : public Test, public Sports
{
private:
    float total;

public:
    void display()
    {
        total = maths + physics + score;
        print_roll_number();
        print_marks();
        print_score();
        cout << "Your final result is " << total << endl;
    }
};

int main()
{
    Result vanshika;
    vanshika.set_roll_number(10);
    vanshika.set_marks(89.90, 98.85);
    vanshika.set_score(10);
    vanshika.display();
    return 0;
}