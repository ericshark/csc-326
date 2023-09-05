#include <iostream>
#include <iomanip>
using namespace std;

class car
{
private:
    int hor, torque, w;

public:
    car();
    car(int hp, int tor, int weight) : hor(hp), torque(tor), w(weight) {}
    car(const car &t) : hor(t.hor), torque(t.torque), w(t.w) {}

    int getHor()
    {
        return hor;
    }
    int getw()
    {
        return w;
    }
    friend ostream &operator<<(ostream& out, const car &c){
        out<< c.hor<< c.torque<<c.w;
        return out;
    }
};

int main()
{

    car stang(10, 15, 20);
    car bmw(stang);

    cout << bmw;

    return 0;
}