/******************************************************************************
# Author:           Andy J & Lucy P
# Lab:              Discussion #7
# Date:             May 23, 2021
# Description:      Outputs total price of membership depending on input from
#                   the user.
# Input:            int choice, and months.
# Output:           double membership cost.
# Sources:          zybooks
#******************************************************************************/
#include <iostream>
#include <iomanip>
using namespace std;

// Constants for menu choices
const int ADULT_CHOICE = 1,
            CHILD_CHOICE = 2,
            SENIOR_CHOICE = 3,
            QUIT_CHOICE = 4;

// Constants for membership rates
const double ADULT = 40.0,
            CHILD = 20.0,
            SENIOR = 30.0;

// Add function prototypes here
void MenuDisplay();
void ValidateChoice(int &choice);
void GetMonths(int &months);

void MenuDisplay () {

   // Display the menu
    cout << "\n\t\tHealth Club Membership Menu\n\n"
           << "1. Standard Adult Membership\n"
           << "2. Child Membership\n"
           << "3. Senior Citizen Membership\n"
           << "4. Quit the Program\n\n"
           << "Enter your choice: ";

}
void ValidateChoice(int &choice) {
   cin >> choice;
   while (choice < ADULT_CHOICE || choice > QUIT_CHOICE) {
      cout << "Please enter a valid menu choice: ";
      cin >> choice;
   }
}
void GetMonths(int &months) {
   cout << "For how many months? ";
   cin >> months;
   while (months < 0 || months > 60) {
      cout << "Please enter months between 0 and 60: ";
      cin >> months;
   }
}

int main() {
   // Variables
   int choice = 0;         // Menu choice
   int months = 0;         // Number of months
   double charges = 0.0;   // Monthly charges

   cout << fixed << showpoint << setprecision(2);

   do
   {  MenuDisplay();
      ValidateChoice(choice);

      // Validate and process the user's choice.
      if (choice != QUIT_CHOICE) {
         GetMonths(months);

         switch (choice)
         {
            case ADULT_CHOICE:
                charges = months * ADULT;
                break;
            case CHILD_CHOICE:
                charges = months * CHILD;
                break;
            case SENIOR_CHOICE:
                charges = months * SENIOR;
         }
      

         // Display the monthly charges.
         cout << "The total charges are $"
              << charges << endl;
      }
   } while (choice != QUIT_CHOICE);

   return 0;
}