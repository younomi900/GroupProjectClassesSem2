#include "CItem.h"
CItem itemList[5];
int itemCount;

CItem::CItem(void)
{
	m_Code = 0;
	m_Description = "";
	m_Price = 0.0;
	m_DiscountRate = 0.0;
}

CItem::CItem(int code, string description)
{
	m_Code = code;
	m_Description = description;
	m_Price = 0.0;
	m_DiscountRate = 0.0;
}

CItem::CItem(int code, string description, double price, double discountRate)
{
	m_Code = code;
	m_Description = description;
	m_Price = price;
	m_DiscountRate = discountRate;
}
//CONSTRUCTOR FUNCTIONS - NAOMI


void CItem::SetPrice(double price)
{
	m_Price = price;
}

void CItem::SetDiscountRate(double discountRate)
{
	m_DiscountRate = discountRate;
}

int CItem::GetCode(void)
{
	return m_Code;
}

string CItem::GetDescription(void)
{
	return m_Description;
}

double CItem::GetPrice(void)
{
	return m_Price;
}

double CItem::GetDiscountRate(void)
{
	return m_DiscountRate;
}

bool CItem::HasCode(int searchCode)
{
	if (searchCode == m_Code)
		return true;
	else
		return false;
}

void CItem::Display(void)
{
	cout << "Code: " << m_Code << endl;
	cout << "Description: " << m_Description << endl;
	cout << "Price: " << m_Price << endl;
	cout << "Discount Rate: " << m_DiscountRate << endl;
}

double CItem::GetDiscount(void)
{
	double discount = m_DiscountRate * m_Price;
	return discount;
}
//BASIC FUNCTIONS - NAOMI

void CItem::DoInitializePriceList(void)
{
	double price = 0.0;
	const int count = 5;

	if (itemCount > 0) //this condition allows the user to overwrite the previous list if it exists.
	{
		char response;
		cout << "A price list already exists. Do you want to start over? (Y/N)";
		cin >> response;
		if (response != 'Y' && response != 'y')
		{
			cout << "existing list kept.";
			return; //ends the function
		}
	}

	for (int i = 0; i < count; i++) //loops until every value in the list has a price assigned
	{
		do
		{
			cout << "Please enter the price for item " << (i + 1) << ": ";
			if (!(cin >> price))
			{
				cin.clear(); //clears error flags, allowing cin stream to be used again
				cin.ignore(1000, '\n'); //discards leftover input from the input buffer (large number of characters for simplicity)

			}
			if (price < 0)
			{
				cout << "Please enter a number larger than 0."; //since the user's input was less than 0, the do/while loop gets repeated
			}
		} while (price < 0);
		itemCount += 1;
		itemList[i].SetPrice(price);
	}
	cout << "Price list initialized.\n";
}

void CItem::DoDisplayFullPriceList()
{
	for (int i = 0; i < 5; i++)
	{
		cout << "The price for item " << (i + 1) << " is: " << itemList[i].GetPrice(); //lists all values by iterating through each value in the array
	}
}
