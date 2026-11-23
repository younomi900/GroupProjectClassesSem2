#pragma once
#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

class CItem
{
private:
	int m_Code;
	string m_Description;
	double m_Price;
	double m_DiscountRate;
public:
	CItem(void);
	CItem(int code, string description);
	CItem(int code, string description, double price, double discountRate);
	//CONSTRUCTOR FUNCTIONS - NAOMI
	void SetPrice(double price);
	void SetDiscountRate(double discountRate);
	int GetCode(void);
	string GetDescription(void);
	double GetPrice(void);
	double GetDiscountRate(void);
	bool HasCode(int searchCode);
	void Display(void);
	double GetDiscount(void);
	//BASIC FUNCTIONS - NAOMI
	
	//ADD THE REST OF THE CALLBACK FUNCTIONS
	void DoInitializePriceList(void);
	void DoDisplayFullPriceList(void);
	//AddItem
	//SetItemPrice
	//SetItemDiscountRate
	//DoDisplayItem
};

