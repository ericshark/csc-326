#include <iostream>
#include <cmath>
using namespace std;

void reverse(int x)
{
    while (x > 0)
    {
        cout << x % 10;
        x = x / 10;
    }
}

void reverse2(int x)
{
    if (x > 0)
    {
        cout << x % 10;
        reverse2(x / 10);
    }
    return;
}

int const Max = 10;

class ArrList
{
public:
    ArrList() : size(0){};
    ArrList(int deg, int coe[])
    {
        createpoly(deg, coe);
    }

    void createpoly(int d, int c[])
    {
        degree = d;
        for (int i = 0; i <=d; i++)
        {
            coe[i] = c[i];
            size++;
        }
    }
    void printpoly()
    {
        int j = 0;
        for (int i = degree; i >= 0; i--)
        {
            if (j == 0)
            { 
                if(coe[j])
                
                cout << coe[j] << "x^" << i;
                j++;
                continue;
            }
            bool flag = false;
            {
                if (coe[j] == 0)
                {
                    j++;
                    continue;
                }
                if (i == 0)
                {
                    cout << " + " << coe[j];
                    flag = true;
                }
                if (i == 1)
                {
                    cout << " + " << coe[j] << "x";
                    flag = true;
                }
                if (flag == false)
                {
                    cout << " + " << coe[j] << "x^" << i;
                }
            }
            j++;
        }
    }

    int solvepoly(int x)
    {
        int result = 0;
        for (int i = 0; i <= degree; i++)
        {
            result = result * x + coe[i];
        }
        return result;
    }

    int getd()
    {
        return degree;
    }
    int getcoe(int index)
    {
        return coe[index];
    }
 

private:
    int degree;
    int coe[Max];
    int size;
};

void Addpoly(ArrList C, ArrList D)
{
    int Cd = C.getd();
    int Dd = D.getd();
    int coe[Max];
    int newDeg;
    int i = 0;
    int Ci = 0;
    int Di = 0;
    if (Cd > Dd)
        newDeg = Cd;
    else
        newDeg = Dd;
    while (Cd >= 0 || Dd >= 0)
    {
        if (Cd > Dd)
        {
            coe[i] = C.getcoe(Ci);
            i++;
            Ci++;
            Cd--;
        }
        if (Dd > Cd)
        {
            coe[i] = D.getcoe(Di);
            i++;
            Di++;
            Dd--;
        }
        if (Cd == Dd)
        {
            coe[i] = C.getcoe(Ci) + D.getcoe(Di);
            i++;
            Ci++;
            Di++;
            Cd--;
            Dd--;
        }
    }
    ArrList Poly3(newDeg, coe);
    Poly3.printpoly();
}

int main()
{

    int z;
    cout << "Input a number to reverse " << endl;
    cin >> z;
    reverse2(z);
    cout << endl;
    reverse(z);
    cout << endl;

    cout << "Input the highest degree of your polynomial" << endl;
    int deg;
    cin >> deg;
    cout << "Input the Coefficients of your polynomial include 0 for missing degree:" << endl;
    int arr[10] = {0};
    int nums;
    int x;
    for (int i = 0; i <= deg; i++)
    {
        cin >> nums;
        if (nums == -99)
            break;
        arr[i] = nums;
    };
    ArrList Poly;
    Poly.createpoly(deg, arr);
    Poly.printpoly();
    cout << endl;
    cout << "Now enter a number for varaible x: " << endl;
    cin >> x;
    cout << "Here is the value of the polynomial: " << Poly.solvepoly(x) << endl
         << endl;

    cout << "Now enter another polynomial in the same way in order to add to previous one:" << endl;
    ArrList Poly2;
    cout << "Input the highest degree of your polynomial:" << endl;
    int deg2;
    cin >> deg2;
    cout << "Input to Coefficients of your polynomial inlcude 0 for missing degree:" << endl;
    int arr2[10] = {0};
    int nums2;
    for (int i = 0; i <= deg2; i++)
    {
        cin >> nums2;
        if (nums2 == -99)
            break;
        arr2[i] = nums2;
    };

    Poly2.createpoly(deg2, arr2);
    cout << "Here is your second polynomial: " << endl;
    Poly2.printpoly();
    cout << endl;
    cout << "Here are the two Polynomials added:" << endl;
    Addpoly(Poly, Poly2);

    return 0;
}