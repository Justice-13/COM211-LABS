#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main()
{

    srand(time(0));

    // Generate a random number called "daysUntilExpiration" using a random number generation function
    int daysUntilExpiration = rand() % 12;

    if (daysUntilExpiration == 1)
    {
        cout << "Your subscription expires within a day!\n";
        cout << "Renew now and save 20%!";
    }

    if (daysUntilExpiration == 0)
    {
        cout << "Your subscription has expired\n";
    }

    else if (daysUntilExpiration <= 5 && daysUntilExpiration > 1)
    {
        cout << "Your subscription expires in " << daysUntilExpiration <<" days\n";
        cout << "Renew now and save 10%";
    }

    else if (daysUntilExpiration <= 10 && daysUntilExpiration > 5)
    {
        cout << "Your subscription will expire soon. Renew now!" << endl;
    }

    else if (daysUntilExpiration > 10)
    {
        cout << "You have an active suscription" << endl;
    }

    return 0;
}