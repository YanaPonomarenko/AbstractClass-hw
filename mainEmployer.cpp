#include "Employer.h"

int main() 
{
    President president;
    Manager manager;
    Worker worker;

    cout << "------" << endl;
    president.print();
    manager.print();
    worker.print();

    Employer* emp1 = new President();
    Employer* emp2 = new Manager();
    Employer* emp3 = new Worker();

    emp1->print();
    emp2->print();
    emp3->print();

    delete emp1;
    delete emp2;
    delete emp3;

    return 0;
}