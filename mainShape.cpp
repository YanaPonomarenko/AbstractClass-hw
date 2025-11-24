#include "Shape.h"

int main() 
{
    int const N = 4;
    Shape* arr[4];

    arr[0] = new Rectangle(5, 3);
    arr[1] = new Circle(4);
    arr[2] = new RightTriangle(2, 2);
    arr[3] = new Trapezoid(7, 2, 7);

    for (int i = 0; i < 4; i++) {
        cout << "area" << " of " << i + 1 << " element = " << arr[i]->area() << endl;
    }
    for (int i = 0; i < 4; i++) 
    {
        delete arr[i];
    }

    return 0;
}