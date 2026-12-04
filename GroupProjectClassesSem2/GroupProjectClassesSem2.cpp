#include "CItem.h"
#include <iostream>
#include <string>
#include <list>
//#include <cstdlib>
using namespace std;

//FUNCTION PROTOTYPES

void DoInitializePriceList(void);//Szymon
void DoDisplayFullPriceList(void);//Szymon

void DoAddItemToList(void);//Taras
void DoSetItemPrice(void);//Taras

void DoSetItemDiscountRate(void);//Rafal
void DoDisplayItem(void);//Rafal
void DoRemoveItemFromList();//Rafal (and alyssa)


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

//#define MAX_ITEMS 25
int numitems = 0, MAX_ITEMS = 25;
CItem itemlist[25];

int main(void){
    //int numitems = 0;
    /*long long int MAX_ITEMS = 0;
    cout << "how long do you want the list to be? enter an integer: ";
    try{cin >> MAX_ITEMS;} // large try/catch block because if this doesnt work the whole program is set up for failure
    catch(const std::invalid_argument& e){
        cout << "Not a valid number. Defaulting to list length of 25." << endl;
        MAX_ITEMS = 25;
    }
    catch(const std::out_of_range& e){
        cout << "Number was too large. Defaulting to list length of 25." << endl;
        MAX_ITEMS = 25;
    }
    catch(const std::exception& e){
        cout << "Unexpected error. Defaulting to list length of 25." << endl;
        MAX_ITEMS = 25;
    }
    cout << endl;
    */
    string password = "cisco";
    string user_password;
	int attempts = 0;
	cout << "Welcome to the Shopping App Program. Please enter the password to continue: " << endl;
    cin >> user_password;

	if (user_password != password) 
    {
        while (user_password != password && attempts < 2) 
        {
			cout << "Incorrect password. Please try again: " << endl;
			cin >> user_password;
			attempts++;
		}

		if (user_password != password) 
        {
			cout << "Too many incorrect attempts. Exiting program." << endl;
			return 0;
		}
	} //Rafal


    string user_choice = "10";
    int converted_uc = stoi(user_choice);// conversion to handle non-integer input
    while(not (user_choice.size() == 1 && converted_uc == 0)){
       // --- possible fix if while loop below is reinstated. user_choice = "10"; // repeating these so that the while loop -
       // --- possible fix if while loop below is reinstated. converted_uc = stoi(user_choice); // - doesnt accidentally exit
    //INSERT MENU FUNCTIONALITY; alyssa
    cout << "\n\nmenu\nnote: the first character of your input is used\n\n" << endl;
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
    


    /* commented out while loop as there was an issue with it (constant looping of menu function) / its possibly redundant. 
    while (user_choice == "10") { // this whole block can probably be optimised a little but this is the simplest way at my current skill level to make this concept work.
    */
    cout << user_choice << " / " << converted_uc << endl; //debug line - if i have done this correctly, the program should successfully handle any input. i have tried everything save for pasting an entire binary file in, and it handled it as expected.
    // never runs? (redundant anyway) user_choice = "10"; // repeating these so that the while loop -
    // never runs? converted_uc = stoi(user_choice); // - doesnt accidentally exit
        try {
            cin >> user_choice;
            converted_uc = stoi(user_choice);
            cout << user_choice << " / eof / " << converted_uc << endl; //debug
            if(not(user_choice.size() == 1 && converted_uc >= 0 && converted_uc <= 9)){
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
    // --- while loop end bracket removed " } "
    cout << user_choice << " / eof / " << converted_uc << endl; //debug
    


    switch(converted_uc){ // THIS SWITCH SHOULD BE LEFT AT THE END OF THE CODE IN CASE OF A DEFAULT, WHERE THE CODE SHOULD TERMINATE, AND THE NEXT LINE AFTER THE SWITCH WILL ALSO TERMINATE
        case 0:
            cout << "exiting" << endl;
            return 0;
            break; // likely wont run, but its here just in case
        case 1:
            DoInitializePriceList(); // Szymon
            break;
        case 2:
            DoDisplayFullPriceList(); // Szymon
            break;
        case 3:
            DoAddItemToList(); //Taras
            break;
        case 4:
            DoSetItemPrice(); //Taras
            break;
        case 5:
            DoSetItemDiscountRate(); // Rafal
            break;
        case 6:
            DoDisplayItem(); //Rafal
            break;
        case 7:
			DoOrderCost(); //Naomi
            break;
        case 8:
			DoTotalInvoice(); //Naomi
            break;
        case 9:
            DoRemoveItemFromList(); //Alyssa
            break;
        default:
            cout << "??? what did you even do to get here\nplease contact me (alyssa) immediately if you see this. error code: c3 (defaulted)." << endl;
    }
    }
    return 0;
}

void DoInitializePriceList(void)
{
    double price = 0.0, discountRate = 0.0;
    int count = 1, code;
    string description = "";
    char response = 'Y';

    if (numitems > 0) //this condition allows the user to overwrite the previous list if it exists.
    {
        cout << "A price list already exists. Do you want to start over? (Y/N): ";
        cin >> response;
        if (response != 'Y' && response != 'y')
        {
            cout << "existing list kept.\n";
            return; //ends the function
        }
        numitems = 0;
    }

    while ((response == 'Y' || response == 'y') && numitems < MAX_ITEMS)
    {
            do
            {
                cout << "Please enter the price for item " << (numitems + 1) << ": ";
                cin >> price;
                if (price <= 0)
                {
                    cout << "Please enter a number larger than 0.\n"; //since the user's input was less than 0, the do/while loop gets repeated
                }
            } while (price <= 0);

            cout << "Please enter the discount rate for item " << (numitems + 1) << ": ";
            cin >> discountRate;

            cout << "Please create a code for item " << (numitems + 1) << ": ";
            cin >> code;

            cout << "Please write a description for item " << (numitems + 1) << ": ";
            cin >> description;

            itemlist[numitems] = CItem(code, description, price, discountRate);
            numitems++;

            if (numitems < MAX_ITEMS)
            {
                cout << "Do you want to add another item to the list? (Y/N): ";
                cin >> response;
                if (response != 'Y' && response != 'y')
                {
                    cout << "Price list initialized.\n";
                    return;
                }
            }
            else
                cout << "The list is full.\n";
    }
    cout << "Price list initialized.\n";
}

void DoDisplayFullPriceList()
{
    for (int i = 0; i < numitems; i++)
    {
        cout << "Item " << (i + 1) << ":" << endl << endl;
        itemlist[i].Display();
        cout << "~ ~ ~ ~ ~ ~ ~ ~ ~" << endl;
    }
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
        if (itemlist[i].HasCode(code) == true)
        {
            cout << "Discount? (y/n) ";

            cin >> response;

            if (response == 'y' || response == 'Y')
            {
               cost = (quan * itemlist[i].GetPrice()) * itemlist[i].GetDiscount() / 100;
            }
            else
            {
               cost = quan * itemlist[i].GetPrice();
            }
            cout << "The total cost is: " << fixed << setprecision(2) << cost;
        }
		else
			cout << "Invalid Item Number" << endl;
    }

}

void DoTotalInvoice(void)
{
    double totalcost = 0;

    for (int i = 0; i < numitems; i++)
    {
        totalcost += itemlist[i].GetPrice();
    }
	cout << "The total cost of the items is: " << fixed << setprecision(2) << totalcost;
}

void DoAddItemToList(void) {
    if (numitems >= MAX_ITEMS)
    {
        cout << "Cannot add item: the item list is full (maximum of " << MAX_ITEMS << " items).\n";
        return;
    }

    int code = 0;
    string description = "";
    double price = 0.0;
    double discountRate = 0.0;

    cout << "Enter item code: ";
    cin >> code;

    for (int i = 0; i < numitems; ++i)
    {
        if (itemlist[i].HasCode(code))
        {
            cout << "An item with code " << code << " already exists.\n";
            return;

        }
    }

    

    cout << "Enter price (enter 0 if not available): ";
    cin >> price;
    if (price < 0.0)
    {
        price = 0.0;
    }

    cout << "Enter discount rate (enter 0 if not available): ";

    cin >> discountRate;
    if (discountRate < 0.0)
    {
        discountRate = 0.0;
    }

	cout << "Enter description: ";
	cin >> description;
    if (description == "")
    {
		description = "";
    }

    CItem newItem(code, description, price, discountRate);

    itemlist[numitems] = newItem;
    numitems++;

    cout << "Item added successfully.\n";
}

void DoSetItemPrice(void) {
    int searchCode = 0;
    double newPrice = 0.0;

    cout << "Enter item code: ";
    cin >> searchCode;

    for (int i = 0; i < numitems; ++i)
    {
        if (itemlist[i].HasCode(searchCode))
        {
            cout << "Enter new price: ";
            cin >> newPrice;

            if (newPrice < 0.0)
            {
                cout << "Price cannot be negative. Price not updated.\n";
                return;
            }

            itemlist[i].SetPrice(newPrice);
            cout << "Price updated successfully.\n";
            return;
        }
    }

    cout << "Item with code " << searchCode << " not found.\n";
}

void DoSetItemDiscountRate(void) {
    int searchCode;
    double newDiscountRate;

    cout << "Enter the code of which item you'd like to change the discount rate of.\n";
    cin >> searchCode;

        for (int i = 0; i < numitems; ++i)
        {
            if (itemlist[i].HasCode(searchCode))
            {
                cout << "Enter new discount rate: ";
                cin >> newDiscountRate;

                if (newDiscountRate < 0.0)
                {
                    cout << "Discount rate cannot be negative. Price not updated.\n";
                    return;
                }

                itemlist[i].SetDiscountRate(newDiscountRate);
                cout << "Discount rate updated successfully.\n";
                return;
            }
            else {
                cout << "No item with code " << searchCode << " found. Please try again.\n";
            }
        }
}

void DoDisplayItem(void) {
    int searchCode;

    cout << "Enter the code of the item you wish to display\n";
    cin >> searchCode;

    for (int i = 0; i < numitems; ++i)
    {
        if (itemlist[i].HasCode(searchCode))
        {
            cout << "Code: " << itemlist[i].GetCode() << endl;
            cout << "Description: " << itemlist[i].GetDescription() << endl;
            cout << "Price: " << itemlist[i].GetPrice() << endl;
            cout << "Discount Rate: " << itemlist[i].GetDiscountRate() << endl;
        }
    }

}

void DoRemoveItemFromList() { //Rafal- I'll try to get around to this
    //update: was assigned to rafal but is mostly done by alyssa
    //update2: i am in hell.
    int searchCode = 0;
    cout << "Enter the item's code\n> ";
    cin >> searchCode;
    cout << endl; // flush output buffer and make output look cleaner

    string descCheck_1 = itemlist[searchCode].GetDescription(); //used for ECC

    cout << "Code: " << itemlist[searchCode].GetCode() << endl;
    cout << "Description: " << itemlist[searchCode].GetDescription() << endl;
    
    cout << "Removing item.";

    //behold: the library of my attempts at doing something along the lines of list.remove(x)
    /*for(list<int>::iterator i=itemlist.begin(); i!=list1.end(); i++) //source: https://www.geeksforgeeks.org/cpp/delete-elements-c-stl-list/
    itemlist.erase(searchCode); // this ONE line took like over an hour omg
    cout << ".";


    for(int i=0;i<numitems;i++){
        if(itemlist[i].GetCode() == searchCode){
            itemlist[i].Goodbye();
        }
    }*/

    //1st december. i feel so smart realising that i can just zero everything out instead of diving into advanced c++ XD
    //either that or this whole project is built on a bad foundation. who am i to know
    //also we have no destructor functions and thats all naomi's code so im NOT touching that
    itemlist[searchCode].SetDiscountRate(0.0);
    itemlist[searchCode].SetPrice(0.0);
    itemlist[searchCode] = CItem(0, "nothing here yet", 0, 0);
    cout << ".";


    if(descCheck_1 == itemlist[searchCode].GetDescription() && descCheck_1 != "nothing here yet"){
        cout << "\npossible error. checking.." << endl;
        if(itemlist[searchCode].GetDescription() == itemlist[searchCode+1].GetDescription() || itemlist[searchCode].GetDescription() == itemlist[searchCode-1].GetDescription()){
            cout << "false alarm; duplicate entry detected." << endl;
        } else{
            cout << "it is quite possible that the item was not removed. use function << 2. Display Full Price List >> and check if the item was removed or not. (error c4: RI nest2 reached)" << endl;
        }
    } else{
        cout << ".\ndone!" << endl;
        char checkagain = 'n';
        cout << "display full price list to check? [y/N]: ";
        try{
        cin >> checkagain;
        }
        catch(const std::exception& e){
            checkagain = 'n';
            cout << "unexpected error (c5; checkagain not char): will skip displaying list and attempt to continue operating as normal." << endl;
        }
        cout << endl;

        if(checkagain == 'y' || checkagain == 'Y'){
            DoDisplayFullPriceList();
        }
    }
}
