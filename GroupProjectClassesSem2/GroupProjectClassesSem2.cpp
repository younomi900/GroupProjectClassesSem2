// #pragma once //caused compile errors on my home machine. should work in visual studio 
#include "CItem.h"
#include <string>
#include <iostream>
//#include <cstdlib>
using namespace std;

//FUNCTION PROTOTYPES

void DoInitializePriceList(void);
void DoDisplayFullPriceList(void);




void DoOrderCost(void);//Naomi
void DoTotalInvoice(void);//Naomi

// proof this is not ai generated can be grabbed from my ssh server in person
// this is not a publicly accessible server for obvious reasons
// longer programming sessions (>10mins) are being recorded for further proof.
// thanks. - alyssa ()

// p.s. in the case of a signature which is not present,
// changes and blame can be found on the github repo.
// the github repo is invite-only.
// to gain access, contact naomi

int main()
{
    CItem itemlist[5];
    int numitems = 5;

    //INSERT MENU FUNCTIONALITY; alyssa
    cout << "menu\nnote: the first character of your input is used\n\n" << endl;
    cout << "1. Initialize Price List" << endl; // cout is written multiple times for readability, -
    cout << "2. Display Full Price List" << endl; // - as maximum code efficiency is not exactly a priority here.
    cout << "3. Add Item to List" << endl;
    cout << "4. Set Item Price" << endl;
    cout << "5. Set Item Discount Rate" << endl;
    cout << "6. Display Item" << endl;
    cout << "7. Order Cost" << endl;
    cout << "8. Total Invoice" << endl;
    cout << "9. Remove Item from List" << endl;
    cout << "0. Quit" << endl;
    
    string user_choice = "10";
    int converted_uc = stoi(user_choice);// conversion to handle non-integer input

    while(user_choice == "10"){ // this whole block can probably be optimised a little but this is the simplest way at my current skill level to make this concept work.
    cout << user_choice << " / " << converted_uc << endl; //debug line - if i have done this correctly, the program should successfully handle any input. i have tried everything save for pasting an entire binary file in, and it handled it as expected.
    user_choice = "10"; // repeating these so that the while loop -
    converted_uc = stoi(user_choice); // - doesnt accidentally exit
        try {
            cin >> user_choice;
            converted_uc = stoi(user_choice);
            cout << user_choice << " / eof / " << converted_uc << endl; //debug
            if(user_choice.size() == 1 && converted_uc >= 0 & converted_uc <= 9){
                throw(converted_uc);
            }
            else{cout << "yay!" << endl;}
        }
        catch(int converted_uc) {
            cout << "Please enter a number from 0-9." << endl;
            // value 10 indicates a starting state
            // if the value entered is not within 0-9, -
            // - repeat until a valid value is entered
        }
        // internet resources 
        catch(const std::invalid_argument& e){cout << "First character read was not a valid number. Please try again." << endl;}
        catch(const std::out_of_range& e){cout << "Number was too large. Please try again." << endl;}
        catch(const std::exception& e){cout << "Unexpected error. Please try again." << endl;}
        cout << user_choice << " / " << converted_uc << endl; //debug
    }
    cout << user_choice << " / eof / " << converted_uc << endl; //debug
    
    switch(converted_uc){ // THIS SWITCH SHOULD BE LEFT AT THE END OF THE CODE IN CASE OF A DEFAULT, WHERE THE CODE SHOULD TERMINATE, AND THE NEXT LINE AFTER THE SWITCH WILL ALSO TERMINATE
        case 0:
            cout << "exiting" << endl;
            return 0;
            break; // likely wont run, but its here just in case
        case 1:
            DoInitializePriceList(); // szymon
            break;
        case 2:
            DoDisplayFullPriceList(); // szymon
            break;
        case 3:
            break;
        case 4:
            break;
        case 5:
            break;
        case 6:
            break;
        case 7:
            break;
        case 8:
            break;
        case 9:
            break;
        default:
            cout << "??? what did you even do to get here\nplease contact me (alyssa) immediately if you see this. error code: c3 (defaulted)." << endl;
    }

    return 0;
}

void DoOrderCost(void)
{
    int code, quan;

    double cost;

    char response;

    cout << "Enter Item Code and Quantity: ";

    cin >> code >> quan;

    for (int i = 0; i < 5; i++)
    {
        if (itemlist[i].HasCode() == true)
        {
            cout << "Discount? (y/n) ";

            cin >> response;

            if (response == 'y' || response == 'Y')
            {
               cost = (quan * itemlist[i].GetPrice()) * itemlist[i].GetDiscount();
            }
            else
            {
               cost = quan * itemlist[i].GetPrice();
            }
            cout << "The total cost is: " << cost;
        }
    }

}

void DoTotalInvoice(void)
{

}