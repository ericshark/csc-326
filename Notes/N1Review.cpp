#include <iostream>
#include <iomanip>
using namespace std;

class Time
{
private:
    int hour, min, sec;

public:
    // Default constructor
    Time() : hour(0), min(0), sec(0) {}

    // Parameterized constructor
    Time(int h, int m, int s) : hour(h), min(m), sec(s) {}

    // Copy constructor
    Time(const Time &t) : hour(t.hour), min(t.min), sec(t.sec) {}

    // Function to convert time to seconds
    int Convert() const
    {
        return hour * 3600 + min * 60 + sec;
    }

    // Overloaded stream insertion operator for Time class
    friend ostream &operator<<(ostream &out, const Time &t)
    {
        out << t.hour << ' ' << t.min << ' ' << t.sec << endl;
        return out;
    }
};


// Constants for number of states and months
const int nStates = 50;
const int nMonths = 12;

// Function to input temperature values
void inputTemp(float temp[][nMonths], int states)
{
    for (int i = 0; i < states; i++)
    {
        for (int j = 0; j < nMonths; j++)
        {
            cout << "Enter temperature for state " << i + 1 << ", month " << j + 1 << ": ";
            cin >> temp[i][j];
        }
    }
}

int main()
{
    // Testing Time class
    Time t(5, 6, 3);
    cout << "Time in seconds: " << t.Convert() << endl;

    // Dynamic allocation of 2D array for temperatures
    float **temp = new float *[nStates];
    for (int i = 0; i < nStates; i++)
    {
        temp[i] = new float[nMonths];
    }

    // Input temperatures (using the fixed array for simplicity)
    float staticTempArray[nStates][nMonths];
    inputTemp(staticTempArray, nStates);

    // Clean up the dynamically allocated memory
    for (int i = 0; i < nStates; i++)
    {
        delete[] temp[i];
    }
    delete[] temp;

    return 0;
}
