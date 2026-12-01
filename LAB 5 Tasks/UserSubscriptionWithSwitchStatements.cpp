
#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main()
{
    srand(time(0));

    // Generate a random number between 0 and 11
    int daysUntilExpiration = rand() % 12;

    switch (daysUntilExpiration)
    {
        case 0:
            cout << "Your subscription has expired\n";
            break;

        case 1:
            cout << "Your subscription expires within a day!\n";
            cout << "Renew now and save 20%!";
            break;

        case 2:
        case 3:
        case 4:
        case 5:
            cout << "Your subscription expires in "
                 << daysUntilExpiration << " days\n";
            cout << "Renew now and save 10%";
            break;

        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
            cout << "Your subscription will expire soon. Renew now!\n";
            break;

        case 11:
            cout << "You have an active subscription\n";
            break;
    }

    return 0;
}
